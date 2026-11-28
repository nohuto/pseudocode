/*
 * XREFs of SHRegGetUSDWORDW @ 0x18006248C
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180060E00 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800CC814 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18053A8E0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SHRegGetUSDWORDW(__int64 a1, const unsigned __int16 *a2, unsigned int a3)
{
  int DWORD; // eax
  unsigned int v6; // ecx
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int v9; // [rsp+34h] [rbp+Ch]

  v9 = HIDWORD(a1);
  v8 = 0;
  if ( (int)SHRegGetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", a2, &v8) >= 0 )
  {
    return v8;
  }
  else
  {
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Control Panel\\Personalization\\Desktop Slideshow", a2, &v8);
    v6 = v8;
    if ( DWORD < 0 )
      return a3;
  }
  return v6;
}
