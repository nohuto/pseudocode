/*
 * XREFs of sub_18008ED84 @ 0x18008ED84
 * Callers:
 *     sub_18008E798 @ 0x18008E798 (sub_18008E798.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008EE30 @ 0x18008EE30 (sub_18008EE30.c)
 */

__int64 __fastcall sub_18008ED84(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  v5 = sub_180040F50(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &off_1805913F8;
    v5[2] = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805913D8, &iid, a3);
    sub_18008EE30(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
