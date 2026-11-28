/*
 * XREFs of sub_1801D5E94 @ 0x1801D5E94
 * Callers:
 *     sub_1801D91D0 @ 0x1801D91D0 (sub_1801D91D0.c)
 * Callees:
 *     Shell_GetImageLists @ 0x1800C21B0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_1801D1B44 @ 0x1801D1B44 (sub_1801D1B44.c)
 *     sub_1801D291C @ 0x1801D291C (sub_1801D291C.c)
 *     sub_1801D9918 @ 0x1801D9918 (sub_1801D9918.c)
 *     sub_180267BE8 @ 0x180267BE8 (sub_180267BE8.c)
 *     sub_180428530 @ 0x180428530 (sub_180428530.c)
 */

HCURSOR __fastcall sub_1801D5E94(__int64 a1, HWND a2)
{
  HCURSOR CursorW; // rax
  HWND DlgItem; // rdi
  HWND v6; // rbx
  __int64 v7; // r8
  int v8; // r14d
  int v9; // esi
  __int64 v10; // rcx
  const WCHAR *v11; // rax
  __int64 v12; // r8
  int v13; // esi
  int v14; // edi
  const WCHAR *v15; // rax
  HWND v16; // rax
  HCURSOR v17; // rcx
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-D0h] BYREF
  HCURSOR hCursor; // [rsp+38h] [rbp-C8h]
  WCHAR String1[8]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v22[264]; // [rsp+50h] [rbp-B0h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  DlgItem = GetDlgItem(a2, 14385);
  v6 = GetDlgItem(a2, 14386);
  sub_180267BE8(SIID_DRIVECD, 0x100u);
  sub_1801CBCA8(a2, 14384, (WPARAM)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(DlgItem, 0x402u, 0LL, (LPARAM)phimlSmall);
  sub_180428530(sub_1804284C0, DlgItem, v7, DlgItem);
  v8 = 0;
  if ( (int)sub_1801D9918(String1, 4LL) < 0 || (v9 = 0, (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_8:
    SendMessageW(DlgItem, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v8 )
    {
      v11 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v9, 0LL);
      if ( CompareStringOrdinal(String1, -1, v11, -1, 1) == 2 )
      {
        SendMessageW(DlgItem, 0x14Eu, v9, 0LL);
        v8 = 1;
      }
      if ( ++v9 >= (int)SendMessageW(DlgItem, 0x146u, 0LL, 0LL) )
      {
        if ( v8 )
          break;
        goto LABEL_8;
      }
    }
  }
  sub_1801D291C(v10, &phimlSmall);
  CheckDlgButton(a2, 14390, (UINT)phimlSmall);
  Shell_GetImageLists(0LL, &phimlSmall);
  SendMessageW(v6, 0x402u, 0LL, (LPARAM)phimlSmall);
  sub_180428530(sub_1804285A0, v6, v12, v6);
  v13 = 0;
  if ( (int)sub_1801D1B44(v22, 260LL) < 0 || (v14 = 0, (int)SendMessageW(v6, 0x146u, 0LL, 0LL) <= 0) )
  {
LABEL_16:
    SendMessageW(v6, 0x14Eu, 0LL, 0LL);
  }
  else
  {
    while ( !v13 )
    {
      v15 = (const WCHAR *)SendMessageW(v6, 0x150u, v14, 0LL);
      if ( CompareStringOrdinal(v22, -1, v15, -1, 1) == 2 )
      {
        SendMessageW(v6, 0x14Eu, v14, 0LL);
        v13 = 1;
      }
      if ( ++v14 >= (int)SendMessageW(v6, 0x146u, 0LL, 0LL) )
      {
        if ( v13 )
          break;
        goto LABEL_16;
      }
    }
  }
  v16 = GetDlgItem(a2, 14392);
  SendMessageW(v16, 0x160Cu, 0LL, 1LL);
  v17 = hCursor;
  *(_DWORD *)(a1 + 668) = 0;
  return SetCursor(v17);
}
