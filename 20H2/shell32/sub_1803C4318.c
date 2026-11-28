/*
 * XREFs of sub_1803C4318 @ 0x1803C4318
 * Callers:
 *     sub_1803C48C0 @ 0x1803C48C0 (sub_1803C48C0.c)
 * Callees:
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 */

__int64 __fastcall sub_1803C4318(__int64 a1, __int64 a2, char *a3)
{
  int v4; // eax
  __int64 v5; // rcx
  signed __int64 v6; // rdx
  __int16 v7; // ax
  signed __int64 v8; // rdx
  __int16 v9; // ax
  char *v10; // rax

  v4 = sub_180106690();
  v5 = 260LL;
  if ( v4 )
  {
    v6 = (char *)L"find.chm" - a3;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v7 = *(_WORD *)&a3[v6];
      if ( !v7 )
        break;
      *(_WORD *)a3 = v7;
      a3 += 2;
      --v5;
    }
    while ( v5 );
  }
  else
  {
    a3 += 520;
    v8 = (char *)L"hcp://services/subsite?node=Unmapped/Search" - a3;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v9 = *(_WORD *)&a3[v8];
      if ( !v9 )
        break;
      *(_WORD *)a3 = v9;
      a3 += 2;
      --v5;
    }
    while ( v5 );
  }
  v10 = a3 - 2;
  if ( v5 )
    v10 = a3;
  *(_WORD *)v10 = 0;
  return v5 == 0 ? 0x8007007A : 0;
}
