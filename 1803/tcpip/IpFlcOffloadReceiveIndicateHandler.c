/*
 * XREFs of IpFlcOffloadReceiveIndicateHandler @ 0x1C016CCC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IpFlcOffloadReceiveIndicateHandler(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 64LL)
                                                                                              + 936LL)
                                                                                  + 40LL)
                                                                      + 144LL))(
           a2,
           a3,
           a4,
           a5);
}
