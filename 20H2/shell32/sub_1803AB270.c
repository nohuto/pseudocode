/*
 * XREFs of sub_1803AB270 @ 0x1803AB270
 * Callers:
 *     sub_1801344D0 @ 0x1801344D0 (sub_1801344D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AB270(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v3; // r9d
  unsigned int v4; // edx
  unsigned int *v5; // r8
  int v6; // eax

  v2 = *(_QWORD *)(a1 + 24);
  v3 = a2 + *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = v3;
  v4 = 0;
  v5 = *(unsigned int **)(v2 + 32);
  if ( v5 )
    v6 = *v5;
  else
    v6 = 0;
  if ( v3 > v6 )
  {
    if ( v5 )
      v4 = *v5;
    *(_DWORD *)(a1 + 20) = v4;
    return 1;
  }
  return v4;
}
