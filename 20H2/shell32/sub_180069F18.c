/*
 * XREFs of sub_180069F18 @ 0x180069F18
 * Callers:
 *     sub_180128AAC @ 0x180128AAC (sub_180128AAC.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180069F18(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall ***v5)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v6)(_QWORD, void *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  v5 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 880);
  v6 = **v5;
  sub_18001D3AC(&v11);
  v7 = v6(v5, &unk_1805F5AD8, &v11);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 3776LL;
LABEL_7:
    sub_18006CA9C(retaddr, v10, "shell\\shell32\\listviewhost.cpp", (unsigned int)v7);
    goto LABEL_4;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v11 + 1168LL))(
         v11,
         a2,
         5LL,
         a3,
         0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 3778LL;
    goto LABEL_7;
  }
  v8 = 0;
LABEL_4:
  sub_18001D3AC(&v11);
  return v8;
}
