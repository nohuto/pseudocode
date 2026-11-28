/*
 * XREFs of sub_1802FFFC0 @ 0x1802FFFC0
 * Callers:
 *     sub_1802FEAD0 @ 0x1802FEAD0 (sub_1802FEAD0.c)
 *     sub_1802FF030 @ 0x1802FF030 (sub_1802FF030.c)
 *     sub_1802FFB20 @ 0x1802FFB20 (sub_1802FFB20.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802FFFC0(IUnknown *a1, int *a2, _DWORD *a3)
{
  HRESULT v5; // esi
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF

  v7 = -1;
  v8 = 0;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &guidService, &stru_1805FDD10, &ppvOut);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(void *, int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v7, &v8);
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
  sub_1800E2310((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
