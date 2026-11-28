/*
 * XREFs of sub_140052B30 @ 0x140052B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140052B30(_DWORD *a1, unsigned __int8 a2)
{
  __int64 result; // rax

  if ( ((*a1 >> 4) & 3) == a2 )
    return 0LL;
  result = 1LL;
  *a1 ^= (*a1 ^ (16 * a2)) & 0x30;
  return result;
}
