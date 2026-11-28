/*
 * XREFs of InetFilterDatagramBySessionInformationAf @ 0x1C00060C0
 * Callers:
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFilterDatagramBySessionInformationAf(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a1 + 48);
  v5[0] = a2;
  v5[1] = a3;
  return (*(__int64 (__fastcall **)(_QWORD *))(v3 + 56))(v5);
}
