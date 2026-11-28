/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x180261A94
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x18025BD10 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180044030 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbx
  unsigned int *v3; // rbp

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x60Fu,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 62) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 63);
    v3 = (unsigned int *)*((_QWORD *)this + 64);
    while ( v2 != v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 62) + 32LL))(*((_QWORD *)this + 62), *v2++);
    *((_QWORD *)this + 64) = *((_QWORD *)this + 63);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)this + 62);
  }
  return 0LL;
}
