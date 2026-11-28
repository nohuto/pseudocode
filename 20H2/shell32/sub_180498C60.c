/*
 * XREFs of sub_180498C60 @ 0x180498C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049977C @ 0x18049977C (sub_18049977C.c)
 */

__int64 __fastcall sub_180498C60(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    sub_18049977C();
    *a2 = *(_DWORD *)(a1 + 80);
    return 0LL;
  }
  return result;
}
