/*
 * XREFs of sub_18057789C @ 0x18057789C
 * Callers:
 *     sub_1801FF0D4 @ 0x1801FF0D4 (sub_1801FF0D4.c)
 *     sub_1805776E0 @ 0x1805776E0 (sub_1805776E0.c)
 * Callees:
 *     sub_180576C1C @ 0x180576C1C (sub_180576C1C.c)
 *     sub_180578208 @ 0x180578208 (sub_180578208.c)
 *     sub_1805782AC @ 0x1805782AC (sub_1805782AC.c)
 *     sub_180578CF0 @ 0x180578CF0 (sub_180578CF0.c)
 */

bool __fastcall sub_18057789C(HWND a1, int a2, HMENU a3, int a4, _BYTE *a5, _DWORD *a6)
{
  _BYTE *v6; // rsi
  int v7; // r15d
  _DWORD *v10; // rdi
  bool v11; // bl
  int v12; // eax
  UINT v13; // eax
  bool v15; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v7 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v10 = a6;
  if ( a6 )
    *a6 = 0;
  v11 = 0;
  v15 = 0;
  switch ( a2 )
  {
    case 43:
      v12 = sub_1805782AC(a1);
      goto LABEL_13;
    case 44:
      GetWindowLongW(a1, -20);
      v12 = sub_180578CF0(a1);
LABEL_13:
      v11 = v12 >= 0;
      break;
    case 279:
      sub_180576C1C(a3, a1);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = HIWORD(a4);
      sub_180578208(a1, a5, &v15);
      v11 = v15;
      break;
  }
  v13 = dword_1806DC15C;
  if ( !dword_1806DC15C )
  {
    v13 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1806DC15C = v13;
  }
  if ( a2 == v13 )
  {
    if ( v10 )
      *v10 = v7;
    v11 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v11;
}
