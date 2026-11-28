/*
 * XREFs of sub_180343BE0 @ 0x180343BE0
 * Callers:
 *     sub_180345124 @ 0x180345124 (sub_180345124.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804837A4 @ 0x1804837A4 (sub_1804837A4.c)
 */

__int64 __fastcall sub_180343BE0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 168), &stru_18064F818, &stru_1805FC450, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v7);
    if ( v4 >= 0 )
      v4 = sub_1804837A4(v7, *(_QWORD *)(a1 + 184), a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v4;
}
