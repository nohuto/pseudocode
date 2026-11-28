/*
 * XREFs of sub_180359398 @ 0x180359398
 * Callers:
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 *     sub_1804E6D28 @ 0x1804E6D28 (sub_1804E6D28.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180357160 @ 0x180357160 (sub_180357160.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180359398(__int64 a1)
{
  int v2; // ebx
  _RTL_CRITICAL_SECTION *v3; // r14
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)); // rbx
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 (__fastcall *v7)(_QWORD, void *, __int64); // rsi
  int (__fastcall ***v8)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64); // [rsp+28h] [rbp-30h] BYREF

  v2 = 0;
  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 88);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 88));
  if ( !*(_BYTE *)(a1 + 128) )
  {
    v10 = 0LL;
    v4 = *(_QWORD *)(a1 + 72);
    v5 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v4 + 120LL);
    sub_18001D3AC((__int64 *)&v10);
    v2 = v5(v4, &v10);
    if ( v2 >= 0 )
    {
      v6 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v10;
      v7 = **v10;
      sub_18001D3AC((__int64 *)(a1 + 136));
      v2 = v7(v6, &unk_180637A50, a1 + 136);
    }
    sub_18001D3AC((__int64 *)&v10);
  }
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v2 >= 0 )
  {
    v8 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 136);
    if ( v8 )
      v2 = sub_180357160(v8);
  }
  sub_18001D3AC((__int64 *)(a1 + 136));
  sub_18001D3AC((__int64 *)(a1 + 72));
  return (unsigned int)v2;
}
