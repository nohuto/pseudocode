/*
 * XREFs of Ucx_ClassDeinitialize @ 0x1C0001F80
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 */

__int64 Ucx_ClassDeinitialize()
{
  __int64 result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             (__int64)WPP_GLOBAL_Control->DeviceExtension,
             5u,
             8u,
             0x17u,
             (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids);
  return result;
}
