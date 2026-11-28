/*
 * XREFs of sub_180498BD0 @ 0x180498BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049977C @ 0x18049977C (sub_18049977C.c)
 */

__int64 __fastcall sub_180498BD0(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  if ( !*(_DWORD *)(a1 + 56) )
    return 2147500037LL;
  result = 2147942487LL;
  if ( a2 )
  {
    sub_18049977C();
    *a2 = *(_QWORD *)(a1 + 88);
    return 0LL;
  }
  return result;
}
