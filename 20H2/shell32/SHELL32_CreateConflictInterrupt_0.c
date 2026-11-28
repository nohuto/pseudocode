/*
 * XREFs of SHELL32_CreateConflictInterrupt_0 @ 0x1803EFFCC
 * Callers:
 *     SHELL32_CreateConflictInterrupt @ 0x1802A9DC0 (SHELL32_CreateConflictInterrupt.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1803EB430 @ 0x1803EB430 (sub_1803EB430.c)
 *     sub_1803EE368 @ 0x1803EE368 (sub_1803EE368.c)
 */

__int64 __fastcall SHELL32_CreateConflictInterrupt_0(_DWORD *a1, __int64 a2, __int64 a3, const IID *a4, void **ppv)
{
  int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  *ppv = 0LL;
  if ( (unsigned int)(a1[3] - 1) <= 1 )
  {
    v10 = sub_1801119B0(0x40uLL);
    v11 = v10;
    if ( v10 )
    {
      *((_DWORD *)v10 + 8) = 0;
      *v10 = off_1805C4070;
      v10[1] = off_1805C4050;
      v10[2] = off_1805C40D8;
      *((_DWORD *)v10 + 6) = 1;
      *((_DWORD *)v10 + 7) = 8;
      *((_DWORD *)v10 + 9) = 2;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v9 = sub_1803EE368((__int64)v11, a1, a2, a3);
      if ( v9 >= 0 )
        v9 = QISearch(v11, &stru_1805AE600, a4, ppv);
      sub_1803EB430((__int64)v11);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v9;
}
