/*
 * XREFs of sub_1804A0C48 @ 0x1804A0C48
 * Callers:
 *     sub_1804A0880 @ 0x1804A0880 (sub_1804A0880.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1804AC9C4 @ 0x1804AC9C4 (sub_1804AC9C4.c)
 *     sub_1804AD070 @ 0x1804AD070 (sub_1804AD070.c)
 *     sub_1804ADDFC @ 0x1804ADDFC (sub_1804ADDFC.c)
 */

__int64 __fastcall sub_1804A0C48(__int64 a1, int a2, int a3, __int64 a4, volatile signed __int32 *lpMem)
{
  __int64 v7; // rdx
  __int64 v9; // rcx
  int v10; // edi
  int *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  void *v14; // rax

  v7 = *(_QWORD *)(a1 + 64);
  v9 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)lpMem = 0LL;
  v10 = sub_1804AC9C4(v9, v7, a2, a3);
  if ( v10 >= 0 )
  {
    v11 = *(int **)(a1 + 48);
    if ( v11 )
      v12 = *v11;
    else
      v12 = 0;
    if ( v12 == 4 )
    {
      v13 = sub_1800A7B40(v11, 3LL);
      sub_1804ADDFC(v13, 1028LL, 0LL, 0LL);
      v14 = (void *)sub_1800A7B40(*(int **)(a1 + 48), 3LL);
      sub_1804AD070(v14);
      sub_1800A6310(*(_QWORD *)(a1 + 48), 3);
      v11 = *(int **)(a1 + 48);
    }
    if ( (unsigned int)sub_18009ED20((__int64)v11, 0, (__int64)lpMem) == -1 )
    {
      v10 = -2147024882;
      sub_1804AD070((LPVOID)lpMem);
    }
    else
    {
      v10 = 0;
      _InterlockedIncrement(lpMem + 2);
      *(_QWORD *)lpMem = lpMem;
    }
  }
  return (unsigned int)v10;
}
