/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802A8118
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802A7BC0 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rcx
  int v4; // ebx
  _DWORD *v5; // rdi
  int v6; // eax
  __int64 v7; // rbx

  v2 = (__int64 *)((char *)this + 328);
  v3 = *((_QWORD *)this + 41);
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 264);
  if ( !v3 )
    goto LABEL_5;
  if ( *v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    *v5 = 0;
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v2);
  if ( v4 >= 0 )
  {
LABEL_5:
    v7 = *((_QWORD *)this + 39);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(v2);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL))(
           v7,
           0LL,
           &SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           v2);
    if ( v4 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, char *, char *))(*(_QWORD *)*v2 + 40LL))(
                             *v2,
                             10LL,
                             (char *)this + 64,
                             (char *)this + 264);
  }
  return (unsigned int)v4;
}
