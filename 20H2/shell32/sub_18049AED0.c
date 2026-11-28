/*
 * XREFs of sub_18049AED0 @ 0x18049AED0
 * Callers:
 *     sub_18049ADD8 @ 0x18049ADD8 (sub_18049ADD8.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18049AED0(__int64 a1, __int64 *a2)
{
  int *v3; // rcx
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rax

  *a2 = 0LL;
  v3 = *(int **)(a1 + 24);
  v5 = -2147467259;
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  if ( *(_DWORD *)(a1 + 32) < v6 )
  {
    v7 = sub_1800A7B40(v3, *(int *)(a1 + 32));
    if ( v7 )
    {
      ++*(_DWORD *)(a1 + 32);
      v5 = 0;
      *a2 = v7;
    }
  }
  return v5;
}
