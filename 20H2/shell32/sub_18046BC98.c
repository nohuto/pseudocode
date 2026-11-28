/*
 * XREFs of sub_18046BC98 @ 0x18046BC98
 * Callers:
 *     sub_18046BE0C @ 0x18046BE0C (sub_18046BE0C.c)
 * Callees:
 *     sub_1800F5B38 @ 0x1800F5B38 (sub_1800F5B38.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18046844C @ 0x18046844C (sub_18046844C.c)
 *     sub_180469B58 @ 0x180469B58 (sub_180469B58.c)
 *     sub_180469CC8 @ 0x180469CC8 (sub_180469CC8.c)
 */

__int64 __fastcall sub_18046BC98(HWND hWndParent, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  _UNKNOWN **v11; // rcx
  unsigned int v12; // esi
  int v13; // ebx
  DPI_AWARENESS_CONTEXT v14; // rbp
  LPARAM v16; // [rsp+40h] [rbp-38h] BYREF

  v11 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
  {
    sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x1Au, (__int64)&unk_180645C90);
    v11 = (_UNKNOWN **)off_1806D3008;
  }
  v12 = 0;
  if ( (unsigned int)(a2 - 1) > 1 && (unsigned int)(a2 - 7) > 1 )
  {
    v13 = -2147024809;
LABEL_14:
    if ( v11 != &off_1806D3008 && (*((_BYTE *)v11 + 28) & 2) != 0 )
      sub_1801D9B68((__int64)v11[2], 0x1Bu, (__int64)&unk_180645C90, v13);
    return v12;
  }
  v13 = sub_180469B58();
  if ( v13 >= 0 )
    v13 = sub_180469CC8();
  if ( v13 < 0 )
    goto LABEL_13;
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  v13 = sub_18046844C(a2, a3, a4, a5, a6, a7, (DirectUI::Element **)&v16);
  if ( v13 >= 0 )
    v12 = sub_1800F5B38(hInstance, (LPCWSTR)0x421E, hWndParent, (DLGPROC)sub_1804705D0, v16);
  SetThreadDpiAwarenessContext(v14);
  if ( v13 < 0 )
  {
LABEL_13:
    v11 = (_UNKNOWN **)off_1806D3008;
    goto LABEL_14;
  }
  return v12;
}
