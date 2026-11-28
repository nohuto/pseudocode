/*
 * XREFs of EnumStateSetLimits @ 0x180049394
 * Callers:
 *     EnumStateGetNextEnum @ 0x18004913C (EnumStateGetNextEnum.c)
 * Callees:
 *     ClassKeyCountSubKeys @ 0x18000192C (ClassKeyCountSubKeys.c)
 *     EnumStateInit @ 0x1800485F4 (EnumStateInit.c)
 */

__int64 __fastcall EnumStateSetLimits(__int64 a1, unsigned int a2, unsigned int *a3, _DWORD *a4, int *a5)
{
  unsigned int v6; // esi
  int v7; // ebx
  int v11; // r12d
  int v12; // ecx
  int v13; // eax
  int v14; // ecx
  unsigned int v15; // edx
  __int64 result; // rax
  int v17; // r8d

  v6 = 0;
  v7 = 1;
  v11 = 0;
  v12 = 2 * (*(_DWORD *)(a1 + 24) & 1) - 1;
  *a5 = v12;
  if ( a2 <= *(_DWORD *)(a1 + 56) )
  {
    if ( a2 < *(_DWORD *)(a1 + 56) )
    {
      v13 = -1;
    }
    else
    {
      v11 = 1;
      v13 = v12;
    }
  }
  else
  {
    v13 = 1;
  }
  if ( v13 == v12 )
    goto LABEL_4;
  v17 = a2;
  if ( v13 != -1 )
    v17 = 0;
  result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), v17, v13 != -1, 0LL);
  if ( (int)result >= 0 )
  {
LABEL_4:
    v14 = *(_DWORD *)(a1 + 24);
    v15 = *(_DWORD *)(a1 + 56);
    *a3 = v15;
    if ( (v14 & 6) == 6 )
    {
      if ( (v14 & 1) == 0 )
      {
        result = ClassKeyCountSubKeys(*(void **)(a1 + 32), *(void **)(a1 + 40), *(void **)(a1 + 48), (__int64)a4, a3);
        if ( (int)result < 0 )
          return result;
        if ( a2 >= *a3 )
          return 2147483674LL;
        --*a3;
        v7 = -1;
      }
      *a5 = v7;
      goto LABEL_8;
    }
    if ( !v11 )
    {
      v7 = *a5;
      v6 = *a5 + v15;
LABEL_7:
      *a3 = v6;
LABEL_8:
      *a4 = v7 + a2;
      return 0LL;
    }
    result = EnumStateInit((_QWORD *)a1, *(HANDLE *)(a1 + 32), 0, 1, 0LL);
    if ( (int)result >= 0 )
    {
      *(_DWORD *)(a1 + 24) |= 1u;
      *a5 = 1;
      goto LABEL_7;
    }
  }
  return result;
}
