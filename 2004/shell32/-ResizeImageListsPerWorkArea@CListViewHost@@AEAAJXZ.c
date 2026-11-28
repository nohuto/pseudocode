/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800CCCD4
 * Callers:
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800385A0 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800CC1A0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800CDDC4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18042CCD4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007AEB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x180080924 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800809B8 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x1800CCED8 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CD760 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _lambda_15fd5c0386fdc94863442d694f7e3d16_::operator() @ 0x1801276F8 (_lambda_15fd5c0386fdc94863442d694f7e3d16_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801DEA24 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  const struct DiagnosticsInfo *v14; // [rsp+20h] [rbp-60h] BYREF
  CListViewHost *v15; // [rsp+28h] [rbp-58h] BYREF
  int v16[2]; // [rsp+30h] [rbp-50h] BYREF
  int v17; // [rsp+3Ch] [rbp-44h]
  unsigned int v18[2]; // [rsp+40h] [rbp-40h] BYREF
  const char *v19; // [rsp+48h] [rbp-38h]
  const char *v20; // [rsp+50h] [rbp-30h]
  __int16 v21; // [rsp+58h] [rbp-28h]
  CListViewHost *v22; // [rsp+60h] [rbp-20h]
  char v23; // [rsp+68h] [rbp-18h]
  struct _IMAGELIST *v24; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( !*((_QWORD *)this + 115) )
    return 0LL;
  *((_BYTE *)this + 996) = 1;
  v22 = this;
  v23 = 1;
  SHComputeDPI(*((HWND *)this + 105), (int *)&v14, 0LL);
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, (int)v14);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 115) + 80LL))(
         *((_QWORD *)this + 115),
         PhysicalIconSizeAdjustedForDPI);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v24 = 0LL;
    v6 = *((_QWORD *)this + 115);
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v6 + 112LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    v8 = v7(v6, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v24);
    if ( v8 >= 0 )
    {
      v12 = CListViewHost::SetDefaultImageList(this, v24);
      v5 = v12;
      if ( v12 < 0 )
      {
        v10 = (unsigned int)v12;
        v11 = 3822LL;
        goto LABEL_17;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEEC,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8,
        (int)v14);
      v9 = CListViewHost::SetDefaultImageList(this, 0LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 3827LL;
        goto LABEL_17;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v5 = 0;
      goto LABEL_19;
    }
    v15 = this;
    *(_QWORD *)v18 = retaddr;
    v19 = "shell\\shell32\\listviewhost.cpp";
    v20 = "ResizeImageListsPerWorkArea";
    v21 = 3833;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
    v13 = lambda_15fd5c0386fdc94863442d694f7e3d16_::operator()(&v15);
    v5 = v13;
    if ( v13 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v13,
        (int)v16,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (unsigned int)v18,
        v14);
    if ( *(_QWORD *)v16 )
      *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
    if ( v5 >= 0 )
      goto LABEL_19;
    v10 = (unsigned int)v5;
    v11 = 3861LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)v10);
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEEA,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_20:
  *((_BYTE *)this + 996) = 0;
  return (unsigned int)v5;
}
