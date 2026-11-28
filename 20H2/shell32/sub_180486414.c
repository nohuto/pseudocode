/*
 * XREFs of sub_180486414 @ 0x180486414
 * Callers:
 *     sub_1804864F4 @ 0x1804864F4 (sub_1804864F4.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180486414(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  __int64 (__fastcall ***v6)(_QWORD, void *); // rcx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  v6 = *(__int64 (__fastcall ****)(_QWORD, void *))(a1 + 112);
  if ( v6 )
  {
    v5 = (**v6)(v6, &unk_1805FEE80);
    if ( v5 < 0 )
    {
      ppvOut = 0LL;
      v5 = IUnknown_QueryService(*(IUnknown **)(a1 + 112), &guidService, &stru_1805F58E8, &ppvOut);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(void *, __int64 *, void *, _QWORD *))(*(_QWORD *)ppvOut + 24LL))(
               ppvOut,
               &qword_1805F9870,
               &unk_1805FEE80,
               a3);
      sub_1800E2310((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)v5;
}
