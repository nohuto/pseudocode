/*
 * XREFs of sub_1800BB6A0 @ 0x1800BB6A0
 * Callers:
 *     sub_1800BB680 @ 0x1800BB680 (sub_1800BB680.c)
 *     sub_18054CBD0 @ 0x18054CBD0 (sub_18054CBD0.c)
 *     sub_180553360 @ 0x180553360 (sub_180553360.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180542E80 @ 0x180542E80 (sub_180542E80.c)
 */

__int64 __fastcall sub_1800BB6A0(HWND *a1, __int64 a2, UINT a3, WPARAM a4, LPARAM lParam, _QWORD *a6)
{
  unsigned int v9; // edi
  DWORD SysColor; // eax

  v9 = 1;
  (*((void (__fastcall **)(HWND *))*a1 + 1))(a1);
  if ( a3 == 78 )
  {
    *a6 = (*((__int64 (__fastcall **)(HWND *, LPARAM))*a1 + 39))(a1, lParam);
LABEL_3:
    v9 = 0;
    goto LABEL_4;
  }
  if ( a3 == 21 )
  {
LABEL_12:
    SysColor = GetSysColor(7);
    SendMessageW(a1[2], 0x458u, 0LL, SysColor);
    SendMessageW(a1[2], a3, a4, lParam);
    InvalidateRect(a1[2], 0LL, 1);
    goto LABEL_3;
  }
  if ( a3 != 26 )
  {
    if ( a3 != 785 )
      goto LABEL_4;
    InvalidateRect(a1[2], 0LL, 0);
    SendMessageW(a1[2], 0x311u, a4, lParam);
    goto LABEL_3;
  }
  if ( (unsigned int)sub_180542E80(a4, lParam) == -1 || a4 == 42 )
  {
    (*((void (__fastcall **)(HWND *, __int64, __int64))*a1 + 9))(a1, 0xFFFFFFFFLL, 1LL);
    (*((void (__fastcall **)(HWND *))*a1 + 16))(a1);
    goto LABEL_12;
  }
LABEL_4:
  (*((void (__fastcall **)(HWND *))*a1 + 2))(a1);
  return v9;
}
