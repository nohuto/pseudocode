/*
 * XREFs of sub_1800EDAF8 @ 0x1800EDAF8
 * Callers:
 *     sub_1800ED0E8 @ 0x1800ED0E8 (sub_1800ED0E8.c)
 *     sub_1800ED7F0 @ 0x1800ED7F0 (sub_1800ED7F0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800EDAF8(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( !*(_BYTE *)(a1 + 1392) )
    return (*(_DWORD *)(a1 + 1256) & 0x80000002) != 0;
  return result;
}
