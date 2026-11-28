/*
 * XREFs of sub_1801FA08C @ 0x1801FA08C
 * Callers:
 *     sub_1801EBE50 @ 0x1801EBE50 (sub_1801EBE50.c)
 *     sub_1801FAB84 @ 0x1801FAB84 (sub_1801FAB84.c)
 *     sub_1802012C8 @ 0x1802012C8 (sub_1802012C8.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801FA08C(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, _WORD **); // rbx
  int v7; // ebx
  void *v8; // rcx
  void *v9; // rax
  _WORD *v11; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v11 = 0LL;
  v5 = *(_QWORD *)(a1 + 728);
  v6 = *(__int64 (__fastcall **)(__int64, __int64, _WORD **))(*(_QWORD *)v5 + 40LL);
  sub_180058D2C((void **)&v11, 0LL);
  v7 = v6(v5, 2147844096LL, &v11);
  v8 = v11;
  if ( v7 >= 0 )
  {
    if ( v11 && *v11 )
    {
      *a3 = 1;
      v9 = v8;
      v8 = 0LL;
      v11 = 0LL;
      *a2 = v9;
    }
    v7 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)v7;
}
