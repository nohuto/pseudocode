/*
 * XREFs of sub_1801C0998 @ 0x1801C0998
 * Callers:
 *     sub_1801BEB70 @ 0x1801BEB70 (sub_1801BEB70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801C0998(_DWORD *a1, __int16 a2, __int64 a3)
{
  _DWORD *v3; // rdx
  unsigned int v4; // eax
  int v5; // eax
  __int64 result; // rax

  LOWORD(a1[12 * a1[772]]) = a2;
  v3 = &a1[12 * a1[772]];
  v3[1] = *(_DWORD *)a3;
  *(_OWORD *)(v3 + 2) = *(_OWORD *)(a3 + 68);
  v3[6] = *(_DWORD *)(a3 + 84);
  *(_OWORD *)(v3 + 7) = *(_OWORD *)(a3 + 152);
  v3[11] = *(_DWORD *)(a3 + 168);
  v4 = a1[771];
  if ( v4 < 0x40 )
    a1[771] = v4 + 1;
  v5 = a1[772];
  a1[773] = v5;
  result = (v5 + 1) & (unsigned int)-((unsigned int)(v5 + 1) < 0x40);
  a1[772] = result;
  return result;
}
