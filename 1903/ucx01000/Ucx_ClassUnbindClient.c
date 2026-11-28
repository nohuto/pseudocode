/*
 * XREFs of Ucx_ClassUnbindClient @ 0x1C0002350
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 */

_UNKNOWN **__fastcall Ucx_ClassUnbindClient(__int64 a1)
{
  void **v2; // rcx
  void *v3; // rcx
  _UNKNOWN **result; // rax

  v2 = *(void ***)(a1 + 48);
  if ( v2 )
  {
    v3 = *v2;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0x44434855u);
      **(_QWORD **)(a1 + 48) = 0LL;
    }
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            (__int64)WPP_GLOBAL_Control->DeviceExtension,
                            5u,
                            8u,
                            0x1Eu,
                            (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
  }
  return result;
}
