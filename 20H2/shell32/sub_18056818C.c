/*
 * XREFs of sub_18056818C @ 0x18056818C
 * Callers:
 *     sub_18006C4BC @ 0x18006C4BC (sub_18006C4BC.c)
 *     sub_180566E48 @ 0x180566E48 (sub_180566E48.c)
 *     sub_1805675B4 @ 0x1805675B4 (sub_1805675B4.c)
 *     sub_1805680E0 @ 0x1805680E0 (sub_1805680E0.c)
 *     sub_1805687E0 @ 0x1805687E0 (sub_1805687E0.c)
 *     sub_180568950 @ 0x180568950 (sub_180568950.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180567020 @ 0x180567020 (sub_180567020.c)
 *     sub_180567228 @ 0x180567228 (sub_180567228.c)
 */

__int64 __fastcall sub_18056818C(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _OWORD *v11; // rax
  void *v12; // rbp
  __int128 v13; // xmm0
  __int64 v14; // xmm1_8
  char *v15; // rdi
  char *v16; // rax

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = sub_1801119B0(0x270uLL);
    if ( v9 )
    {
      v10 = *(_QWORD *)(a1 + 32);
      v9[7] = *(_QWORD *)(a1 + 24);
      v9[8] = v10;
      *v9 = 1LL;
      *((_DWORD *)v9 + 2) = 0;
      v9[2] = 1800000LL;
      *((_DWORD *)v9 + 6) = 1000;
      v9[4] = 0LL;
      v9[5] = 0LL;
      *((_DWORD *)v9 + 12) = 0;
      *((_BYTE *)v9 + 592) = 0;
      v9[75] = 0LL;
      *((_BYTE *)v9 + 608) = 0;
      v9[77] = 0LL;
      *((_WORD *)v9 + 36) = 0;
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)(a1 + 8) = v9;
    if ( !v9 )
      return (unsigned int)-2147024882;
  }
  v11 = sub_1801119B0(0x38uLL);
  v12 = v11;
  if ( v11 )
  {
    v13 = *a2;
    v14 = *((_QWORD *)a2 + 2);
    *((_QWORD *)v11 + 3) = *(_QWORD *)(a1 + 8);
    *v11 = v13;
    *((_QWORD *)v11 + 5) = a3;
    *((_QWORD *)v11 + 2) = v14;
    *((_DWORD *)v11 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
    _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
    v15 = *(char **)(a1 + 16);
    if ( v15 )
      goto LABEL_14;
    v16 = (char *)sub_1801119B0(0x70uLL);
    v15 = v16;
    if ( v16 )
    {
      *(_DWORD *)v16 = 1;
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *((_QWORD *)v16 + 3) = sub_180568B20;
      InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 32));
      InitializeCriticalSection((LPCRITICAL_SECTION)(v15 + 72));
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = v15;
    if ( v15 )
    {
LABEL_14:
      sub_180567020(v15, (__int64)v12);
    }
    else
    {
      v4 = -2147024882;
      sub_180567228(*(volatile signed __int32 **)(a1 + 8));
      sub_1800687A0(v12);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
