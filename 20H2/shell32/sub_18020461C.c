/*
 * XREFs of sub_18020461C @ 0x18020461C
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18020461C(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, void *, __int64 *); // rcx
  __int64 (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  v1 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)a1 + 64LL);
  v2 = *v1;
  v6 = 0LL;
  v3 = (*v2)(v1, &unk_1805F8728, &v6);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 24LL))(v6, 16LL);
    v4 = 0;
  }
  else
  {
    sub_18006CA9C((int)retaddr, 1823, (int)"shell\\shell32\\scopedialog.cpp", v3);
  }
  sub_1800870B8(&v6);
  return v4;
}
