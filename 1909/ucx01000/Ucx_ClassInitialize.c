/*
 * XREFs of Ucx_ClassInitialize @ 0x1C0002070
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassInitialize()
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      8u,
      0x16u,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
  return 0LL;
}
