/*
 * XREFs of sub_180480CB0 @ 0x180480CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002347C @ 0x18002347C (sub_18002347C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180204F88 @ 0x180204F88 (sub_180204F88.c)
 *     sub_1804823EC @ 0x1804823EC (sub_1804823EC.c)
 */

__int64 __fastcall sub_180480CB0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = a3;
  v6 = sub_18002347C(a2, 0LL, a3, (__int64)&stru_1805F46A0, &v8);
  if ( v6 >= 0 )
  {
    sub_1804823EC(v5, v8);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 16) + 72LL))(
           *(_QWORD *)(a1 + 16),
           v8,
           v4);
    if ( (int)(v6 + 0x80000000) >= 0 && v6 != -2147024891 && (unsigned int)sub_180204F88(v8) )
    {
      *(_DWORD *)(a1 + 24) = 1;
      v6 = 2555907;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
