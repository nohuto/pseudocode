/*
 * XREFs of LibraryAddLocationWithUI @ 0x1804633B8
 * Callers:
 *     ?_AddLocation@CEmptyLibraryPage@@AEAAXXZ @ 0x1803906A8 (-_AddLocation@CEmptyLibraryPage@@AEAAXXZ.c)
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180452C70 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180454600 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180454BD0 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 *     ?Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18045F3D0 (-Drop@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     SHGetIDListFromObject @ 0x180037EC0 (SHGetIDListFromObject.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180462968 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180462A90 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180462C88 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180462DF4 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall LibraryAddLocationWithUI(
        ITEMIDLIST *a1,
        struct IUnknown *a2,
        IUnknown *punk,
        IUnknown *a4,
        struct LibraryTelemetry::AddLibraryLocation *a5)
{
  HRESULT Error; // ebx
  CLibraryAddLocationTask *v10; // rax
  CLibraryAddLocationTask *v11; // rdi
  LPITEMIDLIST *v12; // rdi

  Error = -2147024882;
  v10 = (CLibraryAddLocationTask *)DirectUI::HAllocAndZero((DirectUI *)0x160);
  v11 = v10;
  if ( v10 )
  {
    memset_0(v10, 0, 0x160uLL);
    v12 = (LPITEMIDLIST *)CLibraryAddLocationTask::CLibraryAddLocationTask(v11);
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    Error = CLibraryAddLocationTask::_Initialize(v12, a1, a2, a4);
    if ( Error >= 0 )
      Error = SHGetIDListFromObject(punk, v12 + 2);
    if ( Error >= 0 )
    {
      if ( a5 )
        CLibraryAddLocationTask::TransferActivity((CLibraryAddLocationTask *)v12, a5);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v12, 0x28u, 0LL) )
        return 0;
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)Error;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'((CLibraryAddLocationTask *)v12);
  }
  return (unsigned int)Error;
}
