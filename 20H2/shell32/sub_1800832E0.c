/*
 * XREFs of sub_1800832E0 @ 0x1800832E0
 * Callers:
 *     sub_180080268 @ 0x180080268 (sub_180080268.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_1800C516C @ 0x1800C516C (sub_1800C516C.c)
 *     sub_1800C541C @ 0x1800C541C (sub_1800C541C.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800B8040 @ 0x1800B8040 (sub_1800B8040.c)
 *     sub_1804BE370 @ 0x1804BE370 (sub_1804BE370.c)
 */

__int64 __fastcall sub_1800832E0(__int64 a1, int a2, _QWORD *a3, _QWORD *a4)
{
  int v4; // r10d
  _QWORD *v5; // rdi
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v13; // r9

  v4 = 0;
  v5 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v13 = *(unsigned int *)(a1 + 4);
    *v5 = 0LL;
    if ( is_mul_ok(v13, 0x18uLL) )
      v4 = sub_1800A6D5C(a1, 64LL, 24 * v13, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v10 = *(unsigned int *)(a1 + 4);
  if ( *(_DWORD *)a1 > *(_DWORD *)(a1 + 4) >> 1 )
  {
    v10 = (unsigned int)(2 * v10 - 1);
  }
  else if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v10 >> 2 )
  {
    goto LABEL_5;
  }
  v4 = sub_1804BE370(a1, v10);
LABEL_5:
  if ( v4 >= 0 )
  {
    v11 = sub_1800B8040(*v5, *(unsigned int *)(a1 + 4), a3);
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v11 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v11 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v11 + 8) = *a3;
      *(_QWORD *)(v11 + 16) = *a4;
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
