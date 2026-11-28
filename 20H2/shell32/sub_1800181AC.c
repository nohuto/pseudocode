/*
 * XREFs of sub_1800181AC @ 0x1800181AC
 * Callers:
 *     sub_18000487C @ 0x18000487C (sub_18000487C.c)
 *     sub_180018180 @ 0x180018180 (sub_180018180.c)
 *     sub_1801FA90C @ 0x1801FA90C (sub_1801FA90C.c)
 *     sub_1802D1540 @ 0x1802D1540 (sub_1802D1540.c)
 * Callees:
 *     SHELL32_759 @ 0x180018290 (SHELL32_759.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800181AC(int a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  int v4; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  ppv = 0LL;
  if ( !(unsigned int)SHELL32_759(&ppv) )
  {
    v8 = 0LL;
    if ( (**(int (__fastcall ***)(void *, void *, __int64 *))ppv)(ppv, &unk_1805F90F0, &v8) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8) )
    {
      bstrString = 0LL;
      v3 = *(_QWORD *)ppv;
      if ( a1 )
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 96))(ppv, &bstrString);
      else
        v4 = (*(__int64 (__fastcall **)(void *, BSTR *))(v3 + 104))(ppv, &bstrString);
      if ( v4 >= 0 )
      {
        v2 = 1;
        SysFreeString(bstrString);
      }
    }
    sub_1800E2310(&v8);
  }
  sub_1800E2310(&ppv);
  return v2;
}
