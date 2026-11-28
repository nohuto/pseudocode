/*
 * XREFs of sub_180399BE0 @ 0x180399BE0
 * Callers:
 *     sub_1803694C8 @ 0x1803694C8 (sub_1803694C8.c)
 *     sub_1803AF5B0 @ 0x1803AF5B0 (sub_1803AF5B0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180392E34 @ 0x180392E34 (sub_180392E34.c)
 *     sub_1803944A0 @ 0x1803944A0 (sub_1803944A0.c)
 */

__int64 __fastcall sub_180399BE0(__int64 a1, const IID *a2, void **a3)
{
  int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_1801119B0(0x480uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 10) = 1;
    *v6 = off_1805BEED8;
    v6[1] = off_1805BEF90;
    v6[2] = off_1805BEF70;
    v6[3] = off_1805BEF40;
    v6[4] = off_1805BEF18;
    v6[138] = 0LL;
    v6[139] = 0LL;
    v6[140] = 0LL;
    v6[141] = 0LL;
    v6[142] = 0LL;
    v6[143] = 0LL;
    *((_WORD *)v6 + 22) = 0;
    *((_WORD *)v6 + 279) = 0;
    *((_WORD *)v6 + 536) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = sub_180392E34((__int64)v7);
    if ( v5 >= 0 )
      v5 = QISearch(v7, &stru_1805AE0F0, a2, a3);
    sub_1803944A0((volatile signed __int32 *)v7);
  }
  else if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
  {
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x1Cu, (__int64)&unk_180638AE0, -2147024882);
  }
  return (unsigned int)v5;
}
