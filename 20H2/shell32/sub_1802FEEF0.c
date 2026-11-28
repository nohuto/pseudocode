/*
 * XREFs of sub_1802FEEF0 @ 0x1802FEEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300080 @ 0x180300080 (sub_180300080.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FEEF0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  int v8; // edi
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 16;
  ppvOut = 0LL;
  v6 = a1 + 64;
  if ( !(unsigned int)sub_18007C2F8(a1 + 64, (__int64)&xmmword_1805F61D8)
    || IUnknown_QueryService(*(IUnknown **)(a1 - 8), &guidService, &stru_1805F51B0, &ppvOut) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvOut + 80LL))(ppvOut) )
  {
    v10 = 0LL;
    v8 = sub_180300080(*(_QWORD *)(a1 - 8), v7, &v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v13, v12);
      if ( v8 >= 0 )
      {
        if ( (unsigned int)sub_18007C2F8((__int64)v13, v6) )
          *a4 |= 8u;
      }
    }
    sub_1800E2310(&v10);
  }
  else
  {
    v8 = 0;
    *a4 |= 2u;
  }
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v8;
}
