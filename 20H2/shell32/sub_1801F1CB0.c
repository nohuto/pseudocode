/*
 * XREFs of sub_1801F1CB0 @ 0x1801F1CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1801F1CB0(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (*(_BYTE *)(a1 + 104) & 0x40) == 0 )
    return *(_DWORD *)(a1 + 108) == 0;
  return result;
}
