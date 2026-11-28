/*
 * XREFs of sub_1801F0860 @ 0x1801F0860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F0860(__int64 a1, int a2)
{
  int v2; // eax
  _DWORD *i; // r8

  v2 = 0;
  for ( i = &unk_1806275B0; *i != a2; i += 2 )
  {
    if ( (unsigned int)++v2 >= 5 )
      return 2147942487LL;
  }
  return sub_1801FDB88((IUnknown *)(a1 - 24));
}
