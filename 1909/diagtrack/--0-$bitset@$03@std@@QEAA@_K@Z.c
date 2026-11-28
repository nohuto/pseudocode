/*
 * XREFs of ??0?$bitset@$03@std@@QEAA@_K@Z @ 0x18001B11C
 * Callers:
 *     ?ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800B6890 (-ReceiveSetting@EventBlockCache@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

int *__fastcall std::bitset<4>::bitset<4>(int *a1, char a2)
{
  int *result; // rax

  result = a1;
  *a1 = a2 & 0xF;
  return result;
}
