/*
 * XREFs of sub_1804E5E9C @ 0x1804E5E9C
 * Callers:
 *     sub_1804E7244 @ 0x1804E7244 (sub_1804E7244.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E5E9C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitProcessPriv(&_ImageBase);
  }
  return result;
}
