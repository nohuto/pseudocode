/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x1801EF090
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1801E7330 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18001FFD0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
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
  if ( *((_QWORD *)this + 63) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 64);
    v3 = (unsigned int *)*((_QWORD *)this + 65);
    while ( v2 != v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 63) + 32LL))(*((_QWORD *)this + 63), *v2++);
    *((_QWORD *)this + 65) = *((_QWORD *)this + 64);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 63);
  }
  return 0LL;
}
