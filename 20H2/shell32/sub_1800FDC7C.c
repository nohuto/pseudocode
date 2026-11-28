/*
 * XREFs of sub_1800FDC7C @ 0x1800FDC7C
 * Callers:
 *     sub_1800FDAF0 @ 0x1800FDAF0 (sub_1800FDAF0.c)
 *     sub_1803B98F0 @ 0x1803B98F0 (sub_1803B98F0.c)
 * Callees:
 *     sub_1800FDD60 @ 0x1800FDD60 (sub_1800FDD60.c)
 *     sub_1800FDDC0 @ 0x1800FDDC0 (sub_1800FDDC0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_1800FDC7C(__int64 a1, __int64 a2, unsigned int a3, void **a4)
{
  char *v8; // rbx
  HRESULT v9; // edi

  *a4 = 0LL;
  v8 = (char *)sub_1801119B0(48LL, &unk_1806D9678);
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *(_QWORD *)v8 = &off_1805A2E30;
    *((_DWORD *)v8 + 7) = 0;
    *((_DWORD *)v8 + 8) = 0;
    *((_QWORD *)v8 + 5) = 0LL;
    *(IID *)(v8 + 12) = stru_180602260;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = sub_1800FDDC0(v8, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = QISearch(v8, &stru_1805A2E10, &stru_1805FF330, a4);
    sub_1800FDD60(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
