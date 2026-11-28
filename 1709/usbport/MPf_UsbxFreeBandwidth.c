/*
 * XREFs of MPf_UsbxFreeBandwidth @ 0x1C002F9B4
 * Callers:
 *     MPx_FreeBandwidth @ 0x1C0005548 (MPx_FreeBandwidth.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall MPf_UsbxFreeBandwidth(
        _QWORD *a1,
        __int64 a2,
        __int64 a3))(_QWORD, __int64, _QWORD, __int64, _QWORD)
{
  __int64 v3; // r9
  __int64 (__fastcall *result)(_QWORD, __int64, _QWORD, __int64, _QWORD); // rax

  v3 = 0LL;
  if ( a3 )
    v3 = *(_QWORD *)(a3 + 88);
  result = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, _QWORD))(a1[137] + 776LL);
  if ( result )
    return (__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))result(
                                                                               a1[136],
                                                                               a2 + 712,
                                                                               a1[658],
                                                                               v3,
                                                                               *(_QWORD *)(a2 + 496));
  return result;
}
