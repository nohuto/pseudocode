/*
 * XREFs of sub_180405A90 @ 0x180405A90
 * Callers:
 *     sub_180405B74 @ 0x180405B74 (sub_180405B74.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18051629C @ 0x18051629C (sub_18051629C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180405A90(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 (__fastcall *v6)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(a1, (__int64)&unk_180621060, *(const wchar_t **)(a1 + 56));
  v10 = 0LL;
  v6 = **a2;
  sub_18001D3AC(&v10);
  v8 = v6(a2, &stru_1805FFB48, &v10);
  if ( v8 >= 0 )
  {
    v8 = sub_18051629C(v10, a3);
    if ( v8 < 0 )
      *(_DWORD *)(a1 + 136) = 8;
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v7, &stru_180620E60, (unsigned int)v8);
  sub_18001D3AC(&v10);
  return (unsigned int)v8;
}
