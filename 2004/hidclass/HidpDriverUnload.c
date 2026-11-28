/*
 * XREFs of HidpDriverUnload @ 0x1C0035EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012070 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     DerefDriverExt @ 0x1C00303EC (DerefDriverExt.c)
 */

_LIST_ENTRY **__fastcall HidpDriverUnload(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **result; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      2,
      27,
      (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids);
  result = DerefDriverExt(a1);
  if ( result )
    result = (_LIST_ENTRY **)((__int64 (__fastcall *)(_LIST_ENTRY *))result[33])(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return (_LIST_ENTRY **)WPP_RECORDER_SF_(
                               WPP_GLOBAL_Control->DeviceExtension,
                               5,
                               2,
                               28,
                               (__int64)&WPP_91b1c4e52bd13ab353d7563ac025e09d_Traceguids);
  }
  return result;
}
