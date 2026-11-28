/*
 * XREFs of sub_1802EEA34 @ 0x1802EEA34
 * Callers:
 *     sub_1802EE210 @ 0x1802EE210 (sub_1802EE210.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EEA34(__int64 (__fastcall *****a1)(_QWORD, void *, __int64 *), _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, __int64 *); // rdi
  __int64 (__fastcall *v4)(_QWORD, void *, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v9 = 0LL;
  v3 = **a1;
  v4 = **v3;
  sub_18001D3AC(&v9);
  v5 = v4(v3, &unk_1806280A0, &v9);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, *a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 3403;
  }
  else
  {
    v7 = 3402;
  }
  sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\docpropcontrols.cpp", v5);
LABEL_7:
  sub_18001D3AC(&v9);
  return v6;
}
