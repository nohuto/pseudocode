/*
 * XREFs of sub_1802AC074 @ 0x1802AC074
 * Callers:
 *     sub_1802AC150 @ 0x1802AC150 (sub_1802AC150.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FB194 @ 0x1801FB194 (sub_1801FB194.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802AC074(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  void *v11; // [rsp+40h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v11 = 0LL;
  sub_18001D3AC((__int64 *)&v11);
  v7 = sub_1801FB194(v6, &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(
           v11,
           6150LL,
           3LL,
           a3,
           a4,
           0LL,
           0LL);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_7;
    }
    v9 = 133;
  }
  else
  {
    v9 = 132;
  }
  sub_18006CA9C((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h", v7);
LABEL_7:
  sub_18001D3AC((__int64 *)&v11);
  return v8;
}
