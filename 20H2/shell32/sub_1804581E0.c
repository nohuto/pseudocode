/*
 * XREFs of sub_1804581E0 @ 0x1804581E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180457760 @ 0x180457760 (sub_180457760.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804581E0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v7 = sub_180457760((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32), &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2, a3, a4);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 104;
  }
  else
  {
    v9 = 103;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\netfldrp_ui.h", v7);
LABEL_7:
  sub_18001D3AC(&v11);
  return v8;
}
