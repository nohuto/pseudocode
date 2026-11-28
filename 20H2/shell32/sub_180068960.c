/*
 * XREFs of sub_180068960 @ 0x180068960
 * Callers:
 *     sub_1800688BC @ 0x1800688BC (sub_1800688BC.c)
 *     sub_180127C30 @ 0x180127C30 (sub_180127C30.c)
 *     sub_180127E30 @ 0x180127E30 (sub_180127E30.c)
 *     sub_18012802C @ 0x18012802C (sub_18012802C.c)
 *     sub_180128228 @ 0x180128228 (sub_180128228.c)
 *     sub_1801283F8 @ 0x1801283F8 (sub_1801283F8.c)
 *     sub_1801285EC @ 0x1801285EC (sub_1801285EC.c)
 *     sub_1801287E0 @ 0x1801287E0 (sub_1801287E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180068960(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 (__fastcall ***v7)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v8)(_QWORD, void *, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  v7 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 904);
  if ( v7 )
  {
    v13 = 0LL;
    v8 = **v7;
    sub_18001D3AC(&v13);
    v9 = v8(v7, &unk_1805F5AC8, &v13);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 3754LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, a2, a3, a4);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
LABEL_5:
        sub_18001D3AC(&v13);
        return v10;
      }
      v12 = 3756LL;
    }
    sub_18006CA9C(retaddr, v12, "shell\\shell32\\listviewhost.cpp", (unsigned int)v9);
    goto LABEL_5;
  }
  return 2147942421LL;
}
