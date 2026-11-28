/*
 * XREFs of sub_180530644 @ 0x180530644
 * Callers:
 *     sub_18052AAA0 @ 0x18052AAA0 (sub_18052AAA0.c)
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180530840 @ 0x180530840 (sub_180530840.c)
 *     sub_180530900 @ 0x180530900 (sub_180530900.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180530644(__int64 a1, __int64 a2, unsigned __int16 *a3, void **a4)
{
  int v9; // edi
  _QWORD *v10; // rax
  void *v11; // rbx
  LPVOID pv; // [rsp+68h] [rbp+20h] BYREF

  if ( !a4 )
    return 2147942487LL;
  v9 = -2147024882;
  v10 = sub_1801119B0(0x58uLL);
  v11 = v10;
  pv = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 0;
    v10[4] = &unk_1806021F0;
    v10[5] = &unk_1805FE480;
    *((_DWORD *)v10 + 12) = 1;
    v10[7] = 0LL;
    *v10 = off_1805CFC60;
    v10[1] = off_1805CFD30;
    v10[3] = off_1805CFD20;
    *((_DWORD *)v10 + 16) = 1;
    v10[9] = 0LL;
    v10[10] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( !v11 )
    goto LABEL_12;
  v9 = sub_1800A91C4(a3, (__int64 *)&pv);
  if ( v9 >= 0 )
  {
    v9 = sub_180530840(v11, a1, a2, pv);
    if ( v9 >= 0 )
      v9 = QISearch(v11, &stru_1805AF8C0, &stru_1805F6200, a4);
    CoTaskMemFree(pv);
  }
  sub_180530900(v11);
  if ( v9 < 0 )
LABEL_12:
    *a4 = 0LL;
  return (unsigned int)v9;
}
