/*
 * XREFs of sub_1804584C0 @ 0x1804584C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180457700 @ 0x180457700 (sub_180457700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804584C0(__int64 a1, unsigned int a2, __int64 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // edx
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v10 = 0LL;
  v5 = sub_180457700((__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32), &v10);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 64;
LABEL_5:
    sub_18006CA9C((int)retaddr, v7, (int)"shell\\shell32\\netfldrp_ui.h", v5);
    goto LABEL_7;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v10 + 128LL))(v10, a2, a3);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 65;
    goto LABEL_5;
  }
  v6 = 0;
LABEL_7:
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
