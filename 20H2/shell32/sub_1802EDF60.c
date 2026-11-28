/*
 * XREFs of sub_1802EDF60 @ 0x1802EDF60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800C33C0 @ 0x1800C33C0 (sub_1800C33C0.c)
 */

__int64 __fastcall sub_1802EDF60(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x28uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    *v6 = off_18059C6A8;
    v6[1] = off_18059C6E8;
    v6[3] = off_18059C5E8;
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059D020, a2, a3);
    sub_1800C33C0((volatile signed __int32 *)v7);
  }
  return v5;
}
