/*
 * XREFs of sub_1805690A4 @ 0x1805690A4
 * Callers:
 *     sub_180567D10 @ 0x180567D10 (sub_180567D10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805690A4(__int64 a1)
{
  int **v1; // rax
  int v2; // eax
  __int64 result; // rax
  _DWORD *v4; // rdx

  v1 = *(int ***)(a1 + 8);
  if ( *v1 )
    v2 = **v1;
  else
    v2 = 0;
  result = (unsigned int)(v2 - *(_DWORD *)(a1 + 24));
  v4 = *(_DWORD **)(a1 + 16);
  if ( v4 )
    return (unsigned int)(*v4 + result);
  return result;
}
