/*
 * XREFs of sub_1803D84E0 @ 0x1803D84E0
 * Callers:
 *     sub_1803D4BC0 @ 0x1803D4BC0 (sub_1803D4BC0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D84E0(__int64 a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int64 v6; // [rsp+28h] [rbp-270h] BYREF
  WCHAR Buffer[120]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR String[176]; // [rsp+120h] [rbp-178h] BYREF

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, unsigned __int64 *))(**(_QWORD **)(a1 + 472) + 32LL))(
         *(_QWORD *)(a1 + 472),
         &v5,
         &v6);
  if ( v5 <= v6 )
  {
    if ( v6 )
      v2 = 100 * v5 / v6;
  }
  else
  {
    v2 = 100;
  }
  LoadStringW(hInstance, 0x80B0u, Buffer, 120);
  sub_180056860((char *)String, 170LL, (const char *)Buffer, v2);
  SetWindowTextW(*(HWND *)(a1 + 280), String);
  return v3;
}
