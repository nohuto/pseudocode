/*
 * XREFs of FseWskOpStartListen @ 0x1C01B4C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     FseWskSetupListeningSocket @ 0x1C01B4D7C (FseWskSetupListeningSocket.c)
 *     FseFreeSocketOpContext @ 0x1C01B6DFC (FseFreeSocketOpContext.c)
 */

void __fastcall FseWskOpStartListen(PVOID P)
{
  NTSTATUS v2; // eax
  _WSK_PROVIDER_NPI WskProviderNpi; // [rsp+20h] [rbp-18h] BYREF

  WskProviderNpi = 0LL;
  v2 = WskCaptureProviderNPI((PWSK_REGISTRATION)gPtClientGlobals, 0xFFFFFFFF, &WskProviderNpi);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_f054e1b98e1530025fb51a6599fc4814_Traceguids,
        v2);
    FseFreeSocketOpContext(P);
  }
  else
  {
    FseWskSetupListeningSocket(&WskProviderNpi, P);
    WskReleaseProviderNPI((PWSK_REGISTRATION)gPtClientGlobals);
  }
}
