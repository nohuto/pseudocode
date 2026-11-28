/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004C87C
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z @ 0x1800E1218 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

__int64 __fastcall Microsoft::Diagnostics::WideStringStream::operator<<(void *a1)
{
  return Microsoft::Diagnostics::WideStringStream::AppendString(a1);
}
