/*
 * XREFs of sub_1802EDC70 @ 0x1802EDC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1802EBF30 @ 0x1802EBF30 (sub_1802EBF30.c)
 */

__int64 __fastcall sub_1802EDC70(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x48uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
    *v5 = off_1805B7F00;
    v5[2] = off_1805B7F30;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_1805AD350, a2, a3);
    sub_1802EBF30((volatile signed __int32 *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
