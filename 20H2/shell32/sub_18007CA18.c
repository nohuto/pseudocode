/*
 * XREFs of sub_18007CA18 @ 0x18007CA18
 * Callers:
 *     sub_18007C908 @ 0x18007C908 (sub_18007C908.c)
 *     sub_18023071C @ 0x18023071C (sub_18023071C.c)
 *     sub_18028DD20 @ 0x18028DD20 (sub_18028DD20.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007CA18(_QWORD *a1, __int64 a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v9; // eax
  int v10; // ebx
  int v12; // edx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a5 = 0LL;
  v13 = 0LL;
  sub_18001D3AC(&v13);
  v9 = SHELL32_764(a1, (__int64)&unk_1805F6C28, &v13);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 112;
LABEL_9:
    sub_18006CA9C((int)retaddr, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\AssociationHelpers.h", v9);
    goto LABEL_5;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, a3);
  v10 = v9;
  if ( v9 < 0 )
  {
    v12 = 113;
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, a2);
  if ( v10 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a4, a5);
    v10 = v9;
    if ( v9 < 0 )
    {
      v12 = 115;
      goto LABEL_9;
    }
  }
LABEL_5:
  sub_18001D3AC(&v13);
  return (unsigned int)v10;
}
