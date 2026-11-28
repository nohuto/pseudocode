/*
 * XREFs of sub_1802F8070 @ 0x1802F8070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802F9620 @ 0x1802F9620 (sub_1802F9620.c)
 */

__int64 __fastcall sub_1802F8070(__int64 a1, __int64 a2, __int64 a3, void **a4)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  unsigned int v8; // edi

  v6 = sub_180040F50(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = off_1805B9630;
    v6[1] = off_1805B9668;
    v6[4] = a1 - 40;
    *((_DWORD *)v6 + 6) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 - 40 + 88));
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = QISearch(v7, &stru_1805AD3D0, &stru_1805F2D80, a4);
    sub_1802F9620(v7);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147024882;
  }
  return v8;
}
