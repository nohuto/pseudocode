/*
 * XREFs of sub_1804582A0 @ 0x1804582A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804582A0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, const IID *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 24);
  v4 = **v3;
  sub_18001D3AC(&v9);
  v5 = v4(v3, &stru_1805F55A0, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 134;
  }
  else
  {
    v7 = 133;
  }
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\netfldrp_ui.h", v5);
LABEL_7:
  sub_18001D3AC(&v9);
  return v6;
}
