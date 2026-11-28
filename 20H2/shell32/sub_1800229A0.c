/*
 * XREFs of sub_1800229A0 @ 0x1800229A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800229A0(__int64 a1, IUnknown *a2)
{
  __int64 v4; // rbp
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 && *(int *)(a1 + 128) >= 0 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F75B8, &stru_1805F75C8, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, *(unsigned int *)(a1 + 132));
    sub_1800E2310(&ppvOut);
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 )
  {
    IUnknown_Set((IUnknown **)(v4 + 344), a2);
    IUnknown_SetSite(*(IUnknown **)(v4 + 328), *(IUnknown **)(v4 + 344));
  }
  if ( a2 )
  {
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F75B8, &stru_1805F75C8, &ppvOut) >= 0 )
      *(_DWORD *)(a1 + 128) = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvOut + 32LL))(
                                ppvOut,
                                (a1 + 40) & -(__int64)(a1 != 208),
                                a1 + 132);
    sub_1800E2310(&ppvOut);
  }
  return 0LL;
}
