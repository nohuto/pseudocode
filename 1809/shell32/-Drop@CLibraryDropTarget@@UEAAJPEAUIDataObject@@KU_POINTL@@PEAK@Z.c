/*
 * XREFs of ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804D3110
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802E8650 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180435430 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1804C707C (--0-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ @ 0x1804C724C (--1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z @ 0x1804C83DC (-StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z.c)
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1804C84E4 (-Stop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ShouldAllowLibraryEditing @ 0x1804D61D4 (ShouldAllowLibraryEditing.c)
 *     LibraryAddLocationWithUI @ 0x1804D74C4 (LibraryAddLocationWithUI.c)
 */

__int64 __fastcall CLibraryDropTarget::Drop(
        CLibraryDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v9; // edi
  unsigned int v10; // ebx
  HKEY v12; // [rsp+28h] [rbp-1B0h]
  HKEY v13; // [rsp+30h] [rbp-1A8h]
  _QWORD v14[40]; // [rsp+50h] [rbp-188h] BYREF

  v9 = 199;
  *a5 &= 4u;
  if ( !(unsigned int)ShouldAllowLibraryEditing(*((struct IShellItem **)this + 11)) )
    v9 = 196;
  v10 = CIDLDropTarget::DragDropMenu(this, 4, a2, a4, a5, v12, v13, v9, a3);
  if ( *a5 )
  {
    WinSqmSetDWORD(0LL, 6578LL, 3LL);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v14,
      (__int64)"AddLibraryLocation");
    v14[0] = &LibraryTelemetry::AddLibraryLocation::`vftable';
    LibraryTelemetry::AddLibraryLocation::StartActivity((__int64)v14, 3);
    v10 = LibraryAddLocationWithUI(
            *((HWND *)this + 4),
            *((struct IUnknown **)this + 2),
            *((IUnknown **)this + 11),
            *((struct IShellItem **)this + 10),
            (struct LibraryTelemetry::AddLibraryLocation *)v14);
    wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v14, v10);
    LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation((LibraryTelemetry::AddLibraryLocation *)v14);
  }
  CBitBucketDropTarget::DragLeave((struct IDataObject **)this);
  return v10;
}
