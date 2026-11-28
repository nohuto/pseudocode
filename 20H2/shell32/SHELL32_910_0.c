/*
 * XREFs of SHELL32_910_0 @ 0x180243A60
 * Callers:
 *     sub_18020B410 @ 0x18020B410 (sub_18020B410.c)
 *     SHELL32_910 @ 0x180244820 (SHELL32_910.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1802423A0 @ 0x1802423A0 (sub_1802423A0.c)
 */

__int64 __fastcall SHELL32_910_0(int a1, _QWORD *a2, _QWORD *a3, const IID *a4, void **ppv)
{
  unsigned int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx

  v9 = -2147024882;
  *ppv = 0LL;
  v10 = sub_1801119B0(0x28uLL);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 1;
    *v10 = off_1805B39B8;
    v10[1] = off_1805B3978;
    *((_DWORD *)v10 + 5) = a1;
    v10[3] = *a2;
    v10[4] = *a3;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = QISearch(v11, &stru_1805AC930, a4, ppv);
    sub_1802423A0((volatile signed __int32 *)v11);
  }
  return v9;
}
