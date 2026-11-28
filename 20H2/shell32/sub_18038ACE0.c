/*
 * XREFs of sub_18038ACE0 @ 0x18038ACE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18038944C @ 0x18038944C (sub_18038944C.c)
 *     sub_180389740 @ 0x180389740 (sub_180389740.c)
 */

__int64 __fastcall sub_18038ACE0(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x78uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[7] = 0LL;
    v6[9] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    v6[13] = 0LL;
    v6[14] = 0LL;
    *v6 = &off_1805BEB20;
    v6[1] = off_1805BEAF0;
    v6[2] = off_1805BEAD0;
    v6[3] = off_1805BEAB0;
    v6[4] = off_1805BEA90;
    v6[5] = off_1805BEA70;
    v6[6] = off_1805BE9C8;
    v6[8] = off_1805BE9A0;
    *((_DWORD *)v6 + 20) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_18038944C((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805ADF50, a2, a3);
    sub_180389740((volatile signed __int32 *)v7);
  }
  return (unsigned int)v5;
}
