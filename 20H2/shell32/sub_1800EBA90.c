/*
 * XREFs of sub_1800EBA90 @ 0x1800EBA90
 * Callers:
 *     sub_1800EBB00 @ 0x1800EBB00 (sub_1800EBB00.c)
 *     sub_18033D9F0 @ 0x18033D9F0 (sub_18033D9F0.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     sub_18033E57C @ 0x18033E57C (sub_18033E57C.c)
 */

__int64 __fastcall sub_1800EBA90(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rcx
  LPVOID v6; // rax

  v2 = 0;
  if ( a2 )
    *a2 = 0LL;
  if ( !*(_QWORD *)(a1 + 48) )
    v2 = sub_18033E57C(a1, *(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 56));
  if ( a2 )
  {
    v5 = *(unsigned __int16 **)(a1 + 48);
    if ( v5 )
    {
      v6 = SHELL32_20(v5);
      *a2 = v6;
      if ( !v6 )
        return (unsigned int)-2147024882;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v2;
}
