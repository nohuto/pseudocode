/*
 * XREFs of sub_1804E6630 @ 0x1804E6630
 * Callers:
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011DFE0 @ 0x18011DFE0 (sub_18011DFE0.c)
 *     sub_18012C6F0 @ 0x18012C6F0 (sub_18012C6F0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804E5ECC @ 0x1804E5ECC (sub_1804E5ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1804E6630()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // edx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v6 = 0LL;
  sub_18001D3AC(&v6);
  v2 = sub_1804E5ECC(v1, v0, (__int64)&v6);
  v3 = v2;
  if ( v2 >= 0 )
  {
    sub_18012C6F0(dword_1806D8F50);
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, 0LL);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 106;
  }
  else
  {
    v4 = 96;
  }
  sub_18006CA9C((int)retaddr, v4, (int)"Shell\\inc\\UserOOBEHelpersInternal.h", v2);
LABEL_7:
  sub_18011DFE0(&v6);
  return v3;
}
