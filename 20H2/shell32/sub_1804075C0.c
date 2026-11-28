/*
 * XREFs of sub_1804075C0 @ 0x1804075C0
 * Callers:
 *     sub_180408070 @ 0x180408070 (sub_180408070.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 */

LRESULT __fastcall sub_1804075C0(__int64 a1, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rdi
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64, bool); // rbx
  SHORT KeyState; // ax

  v5 = 0LL;
  if ( a4 == 9 )
  {
    v6 = *(_QWORD *)(a1 + 80);
    if ( v6 )
    {
      v7 = *(void (__fastcall **)(__int64, bool))(*(_QWORD *)v6 + 48LL);
      KeyState = GetKeyState(16);
      v7(v6, KeyState >= 0);
    }
  }
  else if ( a4 == 13 || a4 == 32 )
  {
    sub_180407CEC(a1, 4LL, 4LL);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
