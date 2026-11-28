/*
 * XREFs of sub_1800C25A4 @ 0x1800C25A4
 * Callers:
 *     sub_1800C2454 @ 0x1800C2454 (sub_1800C2454.c)
 *     sub_180431390 @ 0x180431390 (sub_180431390.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C25A4(__int64 a1)
{
  unsigned int v1; // ebx
  bool v2; // zf
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF

  v1 = -1;
  v2 = (*(_DWORD *)(a1 + 856) & 0x200) == 0;
  v4 = -1LL;
  if ( !v2
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 880) + 328LL))(
         *(_QWORD *)(a1 + 880),
         v4,
         1LL,
         &v4) >= 0 )
  {
    return HIDWORD(v4);
  }
  return v1;
}
