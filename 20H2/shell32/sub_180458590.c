/*
 * XREFs of sub_180458590 @ 0x180458590
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180457700 @ 0x180457700 (sub_180457700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180458590(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v7 = sub_180457700((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32), &v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 73;
LABEL_5:
    sub_18006CA9C((int)retaddr, v9, (int)"shell\\shell32\\netfldrp_ui.h", v7);
    goto LABEL_7;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v12 + 136LL))(v12, a2, a3, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 74;
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  v10 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
