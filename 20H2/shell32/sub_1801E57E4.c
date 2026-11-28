/*
 * XREFs of sub_1801E57E4 @ 0x1801E57E4
 * Callers:
 *     sub_1801F023C @ 0x1801F023C (sub_1801F023C.c)
 *     sub_1802012C8 @ 0x1802012C8 (sub_1802012C8.c)
 *     sub_1804F3DD0 @ 0x1804F3DD0 (sub_1804F3DD0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801FB194 @ 0x1801FB194 (sub_1801FB194.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1801E57E4(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  sub_18001D3AC(&v14);
  v10 = sub_1801FB194(v9, &v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(
            v14,
            a1,
            a2,
            a3,
            a4,
            a5,
            0LL);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 125;
  }
  else
  {
    v12 = 124;
  }
  sub_18006CA9C((int)retaddr, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h", v10);
LABEL_7:
  sub_18001D3AC(&v14);
  return v11;
}
