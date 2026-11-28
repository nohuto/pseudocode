/*
 * XREFs of sub_1803B90BC @ 0x1803B90BC
 * Callers:
 *     sub_1803B93D0 @ 0x1803B93D0 (sub_1803B93D0.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_1803B90BC(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r14
  unsigned int v3; // ebx
  unsigned __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r8

  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A2E30;
  v2 = (_QWORD *)(a1 + 40);
  v3 = 0;
  *(_OWORD *)(a1 + 12) = *(_OWORD *)(a2 + 12);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  v6 = *(unsigned int *)(a2 + 32);
  *v2 = 0LL;
  if ( is_mul_ok(v6, 4uLL) && (int)sub_1800A6D5C(v6, 64, 4 * v6, v2) >= 0 )
  {
    v7 = *(_DWORD *)(a2 + 32);
    *(_DWORD *)(a1 + 32) = v7;
    if ( v7 )
    {
      do
      {
        v8 = v3++;
        *(_DWORD *)(*v2 + 4 * v8) = *(_DWORD *)(*(_QWORD *)(a2 + 40) + 4 * v8);
      }
      while ( v3 < *(_DWORD *)(a1 + 32) );
    }
  }
  return a1;
}
