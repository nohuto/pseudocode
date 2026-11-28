/*
 * XREFs of sub_18025EA58 @ 0x18025EA58
 * Callers:
 *     sub_1801245F0 @ 0x1801245F0 (sub_1801245F0.c)
 *     sub_1801248C0 @ 0x1801248C0 (sub_1801248C0.c)
 * Callees:
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 */

__int64 __fastcall sub_18025EA58(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 32) )
    return sub_1800496AC(a1 + 8);
  return result;
}
