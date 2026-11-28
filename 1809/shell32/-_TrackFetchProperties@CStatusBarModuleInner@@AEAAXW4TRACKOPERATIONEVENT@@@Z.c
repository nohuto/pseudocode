/*
 * XREFs of ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x1800056A8
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180005520 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180005654 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStatusBarModuleInner::_TrackFetchProperties(__int64 a1, unsigned int a2)
{
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 216),
         &IID_ITrackEvents,
         &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      L"StatusBarFetchProperties",
      0LL,
      a2);
    *(_BYTE *)(a1 + 328) = a2 == 0;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
