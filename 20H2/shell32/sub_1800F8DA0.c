/*
 * XREFs of sub_1800F8DA0 @ 0x1800F8DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F8EA0 @ 0x1800F8EA0 (sub_1800F8EA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F8DA0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  if ( (a4 & 8) != 0 && IUnknown_QueryService(*(IUnknown **)(a1 - 48), &stru_1805FEE90, &stru_1805FEEA0, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 256) = (a4 >> 6) & 1;
  return sub_1800F8EA0(a1, a2, a3, a4);
}
