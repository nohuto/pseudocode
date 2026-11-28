/*
 * XREFs of FseWskDeregister @ 0x1C01B7020
 * Callers:
 *     PtClientUninitialize @ 0x1C01B40A0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4140 (PtSocketClientInitialize.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 */

PDEVICE_OBJECT *FseWskDeregister()
{
  PDEVICE_OBJECT *result; // rax

  WskDeregister((PWSK_REGISTRATION)gPtClientGlobals);
  g_WskRegistered = 0;
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xCu,
                               (__int64)&WPP_b111b6380e68359cdc5b530e98d92d0b_Traceguids);
  return result;
}
