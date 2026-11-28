/*
 * XREFs of sub_1804F79F8 @ 0x1804F79F8
 * Callers:
 *     sub_1804F94C0 @ 0x1804F94C0 (sub_1804F94C0.c)
 *     sub_1804FA6B0 @ 0x1804FA6B0 (sub_1804FA6B0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F7318 @ 0x1804F7318 (sub_1804F7318.c)
 *     sub_1804F8A64 @ 0x1804F8A64 (sub_1804F8A64.c)
 */

__int64 __fastcall sub_1804F79F8(__int64 *a1, __int64 a2)
{
  int v4; // ebp
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[43] + 40LL))(a1[43]);
  if ( v4 >= 0 )
  {
    v6 = a1[46];
    if ( v6
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v6, 0x10000000LL, &v10) >= 0
      && !v10 )
    {
      sub_180071A98(a1 + 46);
    }
    v7 = a1[47];
    if ( v7
      && (*(int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(a2, v7, 0x10000000LL, &v10) >= 0
      && !v10 )
    {
      sub_180071A98(a1 + 47);
    }
    if ( !a1[46] )
      sub_1804F8A64(a1, 0LL);
    if ( !a1[47] )
      sub_1804F8A64(a1, 1LL);
    if ( *((_DWORD *)a1 + 79) < 0x20u )
      *((_DWORD *)a1 + (unsigned int)(*((_DWORD *)a1 + 79))++ + 46) = sub_1804F7318(a2, v7, v5);
    v8 = *a1;
    *((_DWORD *)a1 + 10) = 1;
    (*(void (__fastcall **)(__int64 *))(v8 + 48))(a1);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*a1 + 64))(a1, 0LL);
    (*(void (__fastcall **)(__int64 *))(*a1 + 88))(a1);
  }
  return (unsigned int)v4;
}
