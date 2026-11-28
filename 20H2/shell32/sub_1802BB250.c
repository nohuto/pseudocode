/*
 * XREFs of sub_1802BB250 @ 0x1802BB250
 * Callers:
 *     sub_1802BB570 @ 0x1802BB570 (sub_1802BB570.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     sub_1802BC0C0 @ 0x1802BC0C0 (sub_1802BC0C0.c)
 */

__int64 __fastcall sub_1802BB250(_OWORD *a1, int a2, int a3, __int64 a4, void **ppv)
{
  _DWORD *v8; // rax
  _OWORD *v9; // rbx
  __int128 v10; // xmm1
  int v11; // edi
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v8 = sub_180040F50(0x50uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805B77D0;
    *((_OWORD *)v8 + 1) = *a1;
    v10 = a1[1];
    v8[12] = a3;
    v8[16] = a2;
    *((_OWORD *)v8 + 2) = v10;
    *((_QWORD *)v8 + 9) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    v13 = v9[1];
    v11 = sub_180071130(&v13, (__int64)&stru_1805F61A8, (_QWORD *)v9 + 7);
    if ( v11 >= 0 )
      v11 = QISearch(v9, &stru_1805A36B0, &stru_1805FF518, ppv);
    sub_1802BC0C0(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
