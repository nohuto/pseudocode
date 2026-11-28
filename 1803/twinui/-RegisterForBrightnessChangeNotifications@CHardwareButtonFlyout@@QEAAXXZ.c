/*
 * XREFs of ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039E800
 * Callers:
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x18039F874 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCBacklightController@@QEAAPEAXI@Z @ 0x18020B7FC (--_GCBacklightController@@QEAAPEAXI@Z.c)
 *     ?Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z @ 0x18020C440 (-Initialize@CBacklightController@@QEAAJP6AXPEAX@Z0@Z.c)
 */

void __fastcall CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(CHardwareButtonFlyout *this)
{
  _QWORD *v2; // rax
  CBacklightController *v3; // rcx

  if ( !*((_QWORD *)this + 49) )
  {
    v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      *(_WORD *)v2 = 0;
      v2[1] = 0LL;
      v2[2] = 0LL;
      v2[3] = 0LL;
      v2[4] = 0LL;
      *((_DWORD *)v2 + 10) = 0;
    }
    *((_QWORD *)this + 49) = v2;
    if ( v2
      && (int)CBacklightController::Initialize(
                (CBacklightController *)v2,
                (void (*)(void *))CHardwareButtonFlyout::s_BrightnessChangeCallback,
                *((void **)this + 7)) < 0 )
    {
      v3 = (CBacklightController *)*((_QWORD *)this + 49);
      if ( v3 )
        CBacklightController::`scalar deleting destructor'(v3);
      *((_QWORD *)this + 49) = 0LL;
    }
  }
}
