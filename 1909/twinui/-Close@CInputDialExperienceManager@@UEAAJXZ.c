/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x180277390
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18003AB40 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180079454 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180197BC4 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x18027D824 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 v2; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x2C8u,
    "Close");
  if ( *((_DWORD *)this + 82) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 32LL))(*((_QWORD *)this + 40));
    *((_DWORD *)this + 82) = 0;
  }
  v2 = *((_QWORD *)this + 65);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      DevCloseObjectQuery();
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "internal\\shellcommondesktopbase\\inc\\inputdial\\inputdialcommon.h",
      "na",
      0x191u,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 584));
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((__int64 *)this + 58);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  *((_BYTE *)this + 474) = 0;
  return 0LL;
}
