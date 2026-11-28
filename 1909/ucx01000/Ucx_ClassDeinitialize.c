/*
 * XREFs of Ucx_ClassDeinitialize @ 0x1C00020C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **Ucx_ClassDeinitialize()
{
  _UNKNOWN **result; // rax

  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            (__int64)WPP_GLOBAL_Control->DeviceExtension,
                            5u,
                            8u,
                            0x17u,
                            (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
  }
  return result;
}
