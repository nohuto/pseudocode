/*
 * XREFs of sub_1801D3E98 @ 0x1801D3E98
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 * Callees:
 *     sub_18002B5B4 @ 0x18002B5B4 (sub_18002B5B4.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHELL32_754 @ 0x1802B7E30 (SHELL32_754.c)
 */

HLOCAL __fastcall sub_1801D3E98(__int64 a1, HWND a2)
{
  IPropertyBag *v2; // rcx
  HWND DlgItem; // rax
  HWND v5; // r15
  void *v6; // rbx
  SIZE_T v7; // rax
  LPVOID v8; // rax
  void *v9; // r14
  _WORD *v10; // rbx
  int v11; // esi
  const WCHAR *v12; // rdi
  HINSTANCE v13; // rcx
  HLOCAL result; // rax
  _QWORD v15[10]; // [rsp+20h] [rbp-59h] BYREF
  WCHAR value[20]; // [rsp+70h] [rbp-9h] BYREF

  v2 = *(IPropertyBag **)(a1 + 688);
  value[0] = 0;
  PSPropertyBag_ReadStr(v2, L"Disc Label", value, 17);
  SetDlgItemTextW(a2, 14672, value);
  DlgItem = GetDlgItem(a2, 14672);
  SendMessageW(DlgItem, 0xC5u, 0x10uLL, 0LL);
  v5 = GetDlgItem(a2, 14672);
  v6 = 0LL;
  memset(v15, 0, 0x48uLL);
  v15[2] = hInstance;
  v15[0] = 0x2B00000048LL;
  v15[3] = L"\\/:*?|<>;";
  LODWORD(v15[1]) = 513;
  v7 = saturated_mul(2 * lstrlenW(L"\\/:*?|<>;") + 1, 2uLL);
  v8 = sub_180040F50(v7);
  v9 = v8;
  if ( !v8 )
    goto LABEL_6;
  v10 = v8;
  v11 = 0;
  if ( lstrlenW(L"\\/:*?|<>;") > 0 )
  {
    v12 = L"\\/:*?|<>;";
    do
    {
      *v10 = *v12++;
      ++v11;
      v10[1] = 32;
      v10 += 2;
    }
    while ( v11 < lstrlenW(L"\\/:*?|<>;") );
  }
  v13 = hInstance;
  *v10 = 0;
  v6 = (void *)sub_18002B5B4((__int64)v13, 12686LL, v9);
  sub_1800687A0(v9);
  v15[5] = v6;
  if ( !v6 )
LABEL_6:
    v15[5] = 4109LL;
  result = (HLOCAL)SHELL32_754(v5, v15);
  if ( v6 )
    return LocalFree(v6);
  return result;
}
