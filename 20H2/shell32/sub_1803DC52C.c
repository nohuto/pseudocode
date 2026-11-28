/*
 * XREFs of sub_1803DC52C @ 0x1803DC52C
 * Callers:
 *     sub_1803DD970 @ 0x1803DD970 (sub_1803DD970.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_1800B6C34 @ 0x1800B6C34 (sub_1800B6C34.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DC52C(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, __int128 *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, __int128 *, __int64 *); // rbx
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, __int64); // rdi
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v8 = 0LL;
  v1 = *(int (__fastcall ****)(_QWORD, __int128 *, __int64 *))(*(_QWORD *)a1 + 48LL);
  v2 = **v1;
  sub_18001D3AC(&v8);
  if ( v2(v1, &xmmword_18060F978, &v8) >= 0 )
  {
    v3 = v8;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL);
    v7 = 0LL;
    sub_1800B6C34(&hstringHeader, L"System_LiveItemCount", 0x15u, 0x14u);
    v4(v3, v7);
  }
  return sub_18001D3AC(&v8);
}
