/*
 * XREFs of IppIpsBatchSendNbls @ 0x1C018EEF0
 * Callers:
 *     IppIpsForwardPackets @ 0x1C018EF64 (IppIpsForwardPackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppIpsBatchSendNbls(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]

  if ( a1 )
  {
    v2 = *(_QWORD **)(a2 + 8);
    v3 = *(_QWORD *)(*v2 + 40LL);
    v7 = 0LL;
    v6 = a1;
    v7 = *((unsigned __int8 *)&unk_1C02058EB + 16 * (*(_WORD *)(v3 + 28) & 1)) + a2 + 136;
    v4 = *(_QWORD *)(a2 + 16);
    LOBYTE(a2) = 1;
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, _QWORD))(*(_QWORD *)(v2[14] + 24LL) + 64LL))(
             *(_QWORD *)(v4 + 32),
             a2,
             &v6,
             0LL);
  }
  return result;
}
