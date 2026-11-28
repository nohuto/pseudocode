/*
 * XREFs of sub_1804EBA4C @ 0x1804EBA4C
 * Callers:
 *     sub_1804EB8E8 @ 0x1804EB8E8 (sub_1804EB8E8.c)
 *     sub_1804EBBC0 @ 0x1804EBBC0 (sub_1804EBBC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E95D0 @ 0x1801E95D0 (sub_1801E95D0.c)
 *     sub_180557B98 @ 0x180557B98 (sub_180557B98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EBA4C(__int64 a1)
{
  UINT v2; // ebx
  BOOL v3; // r15d
  unsigned int v4; // edi
  _DWORD *v5; // r14
  HWND DlgItem; // rax
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = 1;
  ppv = 0LL;
  sub_18001D3AC((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_180651498, 0LL, 1u, &stru_18064A9F0, &ppv) < 0 )
  {
    v3 = 0;
    sub_180557B98();
  }
  v4 = 0;
  v5 = (_DWORD *)(a1 + 8);
  do
    *v5++ = sub_1801E95D0(v4++);
  while ( v4 < 6 );
  if ( *(_QWORD *)a1 )
  {
    DlgItem = GetDlgItem(*(HWND *)a1, 30978);
    EnableWindow(DlgItem, v3);
    LOBYTE(v2) = *(_DWORD *)(a1 + 8) == 0;
    CheckDlgButton(*(HWND *)a1, 30978, v2);
    CheckDlgButton(*(HWND *)a1, 30982, *(_DWORD *)(a1 + 16));
    CheckDlgButton(*(HWND *)a1, 30983, *(_DWORD *)(a1 + 20));
    CheckDlgButton(*(HWND *)a1, 30984, *(_DWORD *)(a1 + 24));
    CheckDlgButton(*(HWND *)a1, 30985, *(_DWORD *)(a1 + 28));
  }
  return sub_18001D3AC((__int64 *)&ppv);
}
