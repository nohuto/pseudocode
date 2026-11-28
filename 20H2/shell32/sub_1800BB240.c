/*
 * XREFs of sub_1800BB240 @ 0x1800BB240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800BB2FC @ 0x1800BB2FC (sub_1800BB2FC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800BB240(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( !(unsigned __int8)sub_1800BB2FC(a2) )
    return 1LL;
  v8 = 0LL;
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL);
  sub_18001DEC0(&v8);
  v5 = v4(a2, &v8);
  v6 = v5;
  if ( v5 < 0 )
    sub_18006CA9C((int)retaddr, 167, (int)"shell\\shell32\\propertreehost.cpp", v5);
  else
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v8 + 56LL))(
           v8,
           *(_QWORD *)(a1 + 16),
           0x10000000LL,
           v9);
  sub_18001DEC0(&v8);
  return v6;
}
