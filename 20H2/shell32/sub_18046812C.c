/*
 * XREFs of sub_18046812C @ 0x18046812C
 * Callers:
 *     sub_18046DF08 @ 0x18046DF08 (sub_18046DF08.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180466F78 @ 0x180466F78 (sub_180466F78.c)
 *     sub_180469EF0 @ 0x180469EF0 (sub_180469EF0.c)
 *     sub_18046D300 @ 0x18046D300 (sub_18046D300.c)
 */

__int64 __fastcall sub_18046812C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void **ppv)
{
  LPVOID v8; // rax
  void *v9; // rdi
  HRESULT v10; // ebx

  *ppv = 0LL;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x4Bu, (__int64)&unk_180645C90);
  v8 = sub_1801119B0(0x58uLL);
  if ( v8 )
    v9 = (void *)sub_180466F78((__int64)v8);
  else
    v9 = 0LL;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_12:
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 2) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x4Cu, (__int64)&unk_180645C90, v10);
    return (unsigned int)v10;
  }
  v10 = sub_18046D300(v9, a1, a2, a3);
  if ( v10 >= 0 )
    v10 = QISearch(v9, &stru_1805AEBD0, &stru_180610160, ppv);
  sub_180469EF0(v9);
  if ( v10 < 0 )
    goto LABEL_12;
  return (unsigned int)v10;
}
