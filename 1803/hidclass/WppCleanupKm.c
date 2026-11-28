/*
 * XREFs of WppCleanupKm @ 0x1C0025D90
 * Callers:
 *     DllUnload @ 0x1C00257A0 (DllUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) == 4 )
    {
      while ( v0 )
      {
        if ( v0->Vpb )
          (*(void (**)(void))&WPP_MAIN_CB.Dpc.TargetInfoAsUlong)();
        v0 = v0->NextDevice;
      }
    }
    else if ( LODWORD(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, 0LL);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
  }
}
