/*
 * XREFs of Ucx_ClassInitialize @ 0x1C0001F40
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassInitialize()
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x16u,
      (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids);
  return 0LL;
}
