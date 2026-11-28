/*
 * XREFs of sub_18041BAE0 @ 0x18041BAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180065280 @ 0x180065280 (sub_180065280.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041BAE0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( sub_180065280(a2) )
  {
    v10 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 48);
    v5 = **v4;
    sub_18001D3AC(&v10);
    v6 = v5(v4, &unk_1805F8748, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1551;
LABEL_6:
      sub_18006CA9C((int)retaddr, v8, (int)"shell\\shell32\\propertreehost.cpp", v6);
      sub_18001D3AC(&v10);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 56LL))(
           v10,
           a2,
           *(unsigned int *)(a1 + 212));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1552;
      goto LABEL_6;
    }
    sub_18001D3AC(&v10);
  }
  return 0LL;
}
