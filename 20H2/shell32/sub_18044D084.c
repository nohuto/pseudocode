/*
 * XREFs of sub_18044D084 @ 0x18044D084
 * Callers:
 *     sub_18044C9C0 @ 0x18044C9C0 (sub_18044C9C0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_18044D084(int a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned int v8; // ecx

  v4 = -1LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) );
  if ( a3 )
  {
    if ( a1 && *a4 <= (unsigned int)v6 )
    {
      v8 = -2147467261;
LABEL_7:
      LODWORD(v4) = v6;
      goto LABEL_8;
    }
    v8 = sub_180055790(a3, (unsigned int)*a4, a2);
  }
  else
  {
    v8 = 1;
  }
  if ( v8 )
    goto LABEL_7;
  do
    ++v4;
  while ( a3[v4] );
LABEL_8:
  *a4 = v4 + 1;
  return v8;
}
