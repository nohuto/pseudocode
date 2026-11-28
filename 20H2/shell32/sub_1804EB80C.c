/*
 * XREFs of sub_1804EB80C @ 0x1804EB80C
 * Callers:
 *     sub_1804EB234 @ 0x1804EB234 (sub_1804EB234.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1804EB80C(__int64 a1)
{
  int result; // eax
  __int64 v3; // rsi
  void (__fastcall *v4)(__int64, LRESULT); // rbx
  LRESULT v5; // rax
  HWND v6; // rbx
  HWND Parent; // rax
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  GetCursorPos(&Point);
  result = ScreenToClient(*(HWND *)(a1 + 8), &Point);
  v3 = *(_QWORD *)(a1 + 16);
  if ( v3 )
  {
    v4 = *(void (__fastcall **)(__int64, LRESULT))(*(_QWORD *)v3 + 40LL);
    v5 = SendMessageW(*(HWND *)(a1 + 8), 0x1111u, 0LL, (LPARAM)&Point);
    v4(v3, v5);
    v6 = *(HWND *)a1;
    Parent = GetParent(*(HWND *)a1);
    result = SendMessageW(Parent, 0x468u, (WPARAM)v6, 0LL);
    *(_DWORD *)(a1 + 32) = 1;
  }
  return result;
}
