/*
 * XREFs of sub_18005FA84 @ 0x18005FA84
 * Callers:
 *     sub_180025B90 @ 0x180025B90 (sub_180025B90.c)
 *     sub_1800655E4 @ 0x1800655E4 (sub_1800655E4.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_180069FE0 @ 0x180069FE0 (sub_180069FE0.c)
 *     sub_1800762C0 @ 0x1800762C0 (sub_1800762C0.c)
 *     sub_1800767F4 @ 0x1800767F4 (sub_1800767F4.c)
 *     sub_1800888D8 @ 0x1800888D8 (sub_1800888D8.c)
 *     sub_180088E94 @ 0x180088E94 (sub_180088E94.c)
 *     sub_18008C900 @ 0x18008C900 (sub_18008C900.c)
 *     sub_1800BBC30 @ 0x1800BBC30 (sub_1800BBC30.c)
 *     sub_1800C6680 @ 0x1800C6680 (sub_1800C6680.c)
 *     sub_1800D4C60 @ 0x1800D4C60 (sub_1800D4C60.c)
 *     sub_1800D4CB0 @ 0x1800D4CB0 (sub_1800D4CB0.c)
 *     sub_1800D5900 @ 0x1800D5900 (sub_1800D5900.c)
 *     sub_180431FD0 @ 0x180431FD0 (sub_180431FD0.c)
 *     sub_180515440 @ 0x180515440 (sub_180515440.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_18005FA84(IUnknown *a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  HRESULT result; // eax
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  result = IUnknown_QueryService(a1, &stru_1805F51F0, &stru_1805F54F0, &ppvOut);
  if ( result >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3, a4);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
