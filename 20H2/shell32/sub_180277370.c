/*
 * XREFs of sub_180277370 @ 0x180277370
 * Callers:
 *     sub_18027720C @ 0x18027720C (sub_18027720C.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180278794 @ 0x180278794 (sub_180278794.c)
 */

__int64 __fastcall sub_180277370(__int64 a1, HWND a2, IPropertyBag *a3, int a4)
{
  HWND DlgItem; // rax
  HWND v9; // rsi
  int v10; // eax
  unsigned int v11; // eax
  WCHAR String1[264]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR value[264]; // [rsp+240h] [rbp-248h] BYREF

  DlgItem = GetDlgItem(a2, 14176);
  v9 = DlgItem;
  if ( DlgItem )
  {
    v10 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
    if ( v10 != -1 )
    {
      v11 = SendMessageW(v9, 0x150u, v10, 0LL);
      sub_180278794(a1, a2, a3, v11, a4);
    }
  }
  String1[0] = 0;
  if ( *(_DWORD *)(a1 + 40) && (int)sub_180055790(String1, 260LL, a1 + 64) < 0 )
    String1[0] = 0;
  value[0] = 0;
  PSPropertyBag_ReadStr(a3, L"Logo", value, 260);
  if ( lstrcmpiW(String1, value) )
    PSPropertyBag_WriteStr(a3, L"Logo", String1);
  return 0LL;
}
