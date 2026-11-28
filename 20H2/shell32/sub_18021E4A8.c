/*
 * XREFs of sub_18021E4A8 @ 0x18021E4A8
 * Callers:
 *     sub_18021EEA0 @ 0x18021EEA0 (sub_18021EEA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HWND __fastcall sub_18021E4A8(__int64 a1, BOOL a2)
{
  BOOL *v4; // rsi
  int v5; // ebx
  __int64 v6; // rbp
  HWND DlgItem; // rax
  HWND v8; // rbx
  HWND v9; // rsi
  HWND v10; // rbx
  HWND result; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-B8h] BYREF

  if ( *(_DWORD *)(a1 + 132) )
  {
    *(_DWORD *)(a1 + 132) = 0;
    v4 = (BOOL *)(a1 + 792);
    v5 = 28673;
    v6 = 9LL;
    do
    {
      DlgItem = GetDlgItem(*(HWND *)(a1 + 104), v5);
      EnableWindow(DlgItem, *v4);
      ++v5;
      ++v4;
      --v6;
    }
    while ( v6 );
  }
  v8 = GetDlgItem(*(HWND *)(a1 + 104), 1);
  EnableWindow(v8, a2);
  SendMessageW(v8, 0xF4u, 0LL, 1LL);
  LoadStringW(hInstance, 0x7048u, Buffer, 64);
  v9 = GetDlgItem(*(HWND *)(a1 + 104), 2);
  SetWindowTextW(v9, Buffer);
  SendMessageW(v9, 0xF4u, 1uLL, 1LL);
  SendMessageW(*(HWND *)(a1 + 104), 0x401u, 2uLL, 0LL);
  v10 = GetDlgItem(*(HWND *)(a1 + 104), 1);
  result = GetFocus();
  if ( result == v10 )
    return SetFocus(v9);
  return result;
}
