/*
 * XREFs of sub_18049E348 @ 0x18049E348
 * Callers:
 *     sub_18049D360 @ 0x18049D360 (sub_18049D360.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18049C3E4 @ 0x18049C3E4 (sub_18049C3E4.c)
 *     sub_18049E2C4 @ 0x18049E2C4 (sub_18049E2C4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049E348(_DWORD *a1, __int64 *a2)
{
  LPVOID v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v4 = sub_1801119B0(0x40uLL);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = sub_18049C3E4((__int64)v4, a1);
    v8 = v5;
  }
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 32) + 56LL))(*(_QWORD *)(v5 + 32), v5 + 44);
    if ( v6 >= 0 )
    {
      v8 = 0LL;
      *a2 = v5;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  sub_18049E2C4(&v8);
  return (unsigned int)v6;
}
