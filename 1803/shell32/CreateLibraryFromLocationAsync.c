/*
 * XREFs of CreateLibraryFromLocationAsync @ 0x180463264
 * Callers:
 *     ?Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180452C70 (-Invoke@CIncludeInLibraryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180454600 (-InvokeCommand@CIncludeInLibraryContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z @ 0x180454BD0 (-OnItemInvoke@CIncludeInLibrary@@UEAAJW4LVPVIEWID@@QEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     GetRealDisplayName @ 0x180461008 (GetRealDisplayName.c)
 *     ??0CLibraryAddLocationTask@@QEAA@XZ @ 0x180462968 (--0CLibraryAddLocationTask@@QEAA@XZ.c)
 *     ??_GCLibraryAddLocationTask@@QEAAPEAXI@Z @ 0x180462A90 (--_GCLibraryAddLocationTask@@QEAAPEAXI@Z.c)
 *     ?TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z @ 0x180462C88 (-TransferActivity@CLibraryAddLocationTask@@QEAAXAEAVAddLibraryLocation@LibraryTelemetry@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180462DF4 (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CreateLibraryFromLocationAsync(
        ITEMIDLIST *a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        struct LibraryTelemetry::AddLibraryLocation *a4)
{
  signed int RealDisplayName; // ebx
  CLibraryAddLocationTask *v9; // rax
  CLibraryAddLocationTask *v10; // rbx
  CLibraryAddLocationTask *v11; // rdi
  const WCHAR *v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszPath; // [rsp+30h] [rbp-48h] BYREF

  RealDisplayName = GetRealDisplayName(a3, &pszPath);
  if ( RealDisplayName >= 0 )
  {
    PathRemoveExtensionW(pszPath);
    v9 = (CLibraryAddLocationTask *)DirectUI::HAllocAndZero((DirectUI *)0x160);
    v10 = v9;
    if ( v9 )
    {
      memset_0(v9, 0, 0x160uLL);
      v11 = CLibraryAddLocationTask::CLibraryAddLocationTask(v10);
    }
    else
    {
      v11 = 0LL;
    }
    RealDisplayName = v11 == 0LL ? 0x8007000E : 0;
    if ( !v11 )
      goto LABEL_17;
    v12 = pszPath;
    RealDisplayName = CLibraryAddLocationTask::_Initialize((LPITEMIDLIST *)v11, a1, a2, (IUnknown *)a3);
    if ( RealDisplayName >= 0 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( v12[v15] );
      RealDisplayName = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, v12, v15, v17, (char **)v11 + 1);
    }
    if ( RealDisplayName >= 0 )
    {
      if ( a4 )
        CLibraryAddLocationTask::TransferActivity(v11, a4);
      if ( SHCreateThread((LPTHREAD_START_ROUTINE)CLibraryAddLocationTask::s_LibraryAddLocation, v11, 0x28u, 0LL) )
      {
        RealDisplayName = 0;
LABEL_17:
        CoTaskMemFree(pszPath);
        return (unsigned int)RealDisplayName;
      }
      RealDisplayName = ResultFromKnownLastError();
      if ( RealDisplayName >= 0 )
        goto LABEL_17;
    }
    CLibraryAddLocationTask::`scalar deleting destructor'(v11);
    goto LABEL_17;
  }
  return (unsigned int)RealDisplayName;
}
