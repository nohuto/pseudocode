/*
 * XREFs of sub_180483CC8 @ 0x180483CC8
 * Callers:
 *     sub_180483640 @ 0x180483640 (sub_180483640.c)
 *     sub_1804838DC @ 0x1804838DC (sub_1804838DC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180482C10 @ 0x180482C10 (sub_180482C10.c)
 *     sub_180483A08 @ 0x180483A08 (sub_180483A08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180483CC8(__int64 a1, int a2)
{
  int v3; // edi
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64); // rsi
  __int64 v6; // rbx
  LPVOID v7; // rax
  __int64 v8; // rcx
  __int128 v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0LL;
  v3 = sub_180483A08(a1, a2, &v13);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 72) + 64LL))(
           *(_QWORD *)(a1 + 72),
           1LL,
           &v13);
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)(a1 + 72);
      v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 168LL);
      *(_QWORD *)&v10 = post_pgo_initialization;
      DWORD2(v10) = 0;
      v11 = a1;
      v12 = v10;
      v6 = 0LL;
      v7 = sub_1801119B0(0x28uLL);
      if ( v7 )
        v6 = sub_180482C10((__int64)v7, (__int64)&v11);
      v3 = v5(v4, v6);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  v8 = v13;
  v13 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v3;
}
