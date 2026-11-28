/*
 * XREFs of sub_180033660 @ 0x180033660
 * Callers:
 *     SHELL32_IconOverlayManagerInit_0 @ 0x1800335E8 (SHELL32_IconOverlayManagerInit_0.c)
 *     sub_1802B6270 @ 0x1802B6270 (sub_1802B6270.c)
 * Callees:
 *     sub_180033730 @ 0x180033730 (sub_180033730.c)
 *     sub_180033764 @ 0x180033764 (sub_180033764.c)
 *     sub_180035F10 @ 0x180035F10 (sub_180035F10.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHELL32_660 @ 0x1800CCE10 (SHELL32_660.c)
 */

__int64 __fastcall sub_180033660(__int64 a1, const IID *a2, void **a3)
{
  __int64 v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x20uLL);
  v6 = (char *)v5;
  if ( v5 )
  {
    *(_DWORD *)(v5 + 8) = 1;
    *(_QWORD *)v5 = &off_18058ACE0;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( !(unsigned int)sub_180035F10() )
      SHELL32_660(1LL);
    if ( (unsigned int)sub_180033764(v6 + 16, 10LL) )
      v7 = QISearch(v6, &stru_18058ACC0, a2, a3);
    else
      v7 = -2147024882;
    sub_180033730(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
