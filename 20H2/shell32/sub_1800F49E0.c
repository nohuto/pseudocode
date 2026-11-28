/*
 * XREFs of sub_1800F49E0 @ 0x1800F49E0
 * Callers:
 *     sub_180027554 @ 0x180027554 (sub_180027554.c)
 *     sub_180027988 @ 0x180027988 (sub_180027988.c)
 *     sub_1800281D8 @ 0x1800281D8 (sub_1800281D8.c)
 *     sub_1800F4910 @ 0x1800F4910 (sub_1800F4910.c)
 *     sub_18040BD68 @ 0x18040BD68 (sub_18040BD68.c)
 *     sub_18040F824 @ 0x18040F824 (sub_18040F824.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F49E0(IUnknown *a1, _DWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = IUnknown_QueryService(a1, &CLSID_IBrowserProgressAggregator, &stru_1805F7720, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _DWORD *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
