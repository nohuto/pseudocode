/*
 * XREFs of sub_180551530 @ 0x180551530
 * Callers:
 *     <none>
 * Callees:
 *     sub_180541F5C @ 0x180541F5C (sub_180541F5C.c)
 */

__int64 __fastcall sub_180551530(__int64 a1)
{
  __int64 result; // rax

  result = sub_180541F5C(a1 - 376);
  if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
    *(_DWORD *)(a1 - 8) &= ~0x800u;
  return result;
}
