/*
 * XREFs of WppCleanupKm @ 0x1C0034BC4
 * Callers:
 *     DllUnload @ 0x1C0034B20 (DllUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 */

void WppCleanupKm()
{
  PDEVICE_OBJECT v0; // rbx

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( LODWORD(WPP_MAIN_CB.DeviceObjectExtension) == 4 )
    {
      while ( v0 )
      {
        if ( v0->Vpb )
        {
          (*((void (**)(void))&WPP_MAIN_CB.Reserved + 1))();
          v0->Vpb = 0LL;
        }
        v0 = v0->NextDevice;
      }
    }
    else if ( LODWORD(WPP_MAIN_CB.DeviceObjectExtension) == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, 0LL);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}
