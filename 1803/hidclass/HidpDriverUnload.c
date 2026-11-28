/*
 * XREFs of HidpDriverUnload @ 0x1C002A840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     DerefDriverExt @ 0x1C0025678 (DerefDriverExt.c)
 */

_LIST_ENTRY **__fastcall HidpDriverUnload(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **result; // rax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      2,
      26,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids);
  result = DerefDriverExt(a1);
  if ( result )
    result = (_LIST_ENTRY **)((__int64 (__fastcall *)(_LIST_ENTRY *))result[33])(a1);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (_LIST_ENTRY **)WPP_RECORDER_SF_(
                             WPP_GLOBAL_Control->DeviceExtension,
                             5,
                             2,
                             27,
                             (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids);
  return result;
}
