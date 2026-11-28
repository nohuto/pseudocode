/*
 * XREFs of ?_QueryRunningObjectThreadProc@@YAKPEAX@Z @ 0x18026CEC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x1801ED200 (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z @ 0x1802689F0 (-GetObjectIID@@YAJPEAUIRunningObjectTable@@PEAUIMoniker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObjectTable@@@Z @ 0x18026D06C (-_QueryRunningObjectThreadProcEx@@YAKPEAUHKEY__@@PEAUQUERRYRUNNINGOBJECTSTRUCT@@PEAUIRunningObje.c)
 */

__int64 __fastcall _QueryRunningObjectThreadProc(struct QUERRYRUNNINGOBJECTSTRUCT *a1, __int64 a2, __int64 a3)
{
  unsigned int RunningObjectThreadProc; // ebx
  const struct _GUID *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  LPRUNNINGOBJECTTABLE pprot; // [rsp+30h] [rbp-20h] BYREF
  void *v10; // [rsp+38h] [rbp-18h] BYREF
  LPMONIKER ppmk; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_AutoPlay_IQueryCancelAutoPlay_Start, a3);
  RunningObjectThreadProc = 0;
  if ( CoInitializeEx(0LL, 4u) >= 0 )
  {
    pprot = 0LL;
    if ( GetRunningObjectTable(0, &pprot) >= 0 )
    {
      RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_CURRENT_USER, a1, pprot);
      if ( RunningObjectThreadProc != 1 )
      {
        RunningObjectThreadProc = _QueryRunningObjectThreadProcEx(HKEY_LOCAL_MACHINE, a1, pprot);
        if ( RunningObjectThreadProc != 1 )
        {
          ppmk = 0LL;
          if ( CreateClassMoniker(&CLSID_QueryCancelAutoPlay, &ppmk) >= 0 )
          {
            v10 = 0LL;
            if ( (int)GetObjectIID(pprot, ppmk, v5, &v10) >= 0 )
            {
              RunningObjectThreadProc = (*(__int64 (__fastcall **)(void *, struct QUERRYRUNNINGOBJECTSTRUCT *, _QWORD, char *, _DWORD))(*(_QWORD *)v10 + 24LL))(
                                          v10,
                                          a1,
                                          *((unsigned int *)a1 + 130),
                                          (char *)a1 + 524,
                                          *((_DWORD *)a1 + 148));
              if ( RunningObjectThreadProc == 1 )
                SQMAutoPlayAction(2);
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v10);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppmk);
        }
      }
    }
    ATL::AtlComPtrAssign((struct IUnknown **)&pprot, 0LL);
    CoUninitialize();
    if ( pprot )
      ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))pprot->lpVtbl->Release)(pprot);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_AutoPlay_IQueryCancelAutoPlay_Stop, v7);
  return RunningObjectThreadProc;
}
