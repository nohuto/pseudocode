/*
 * XREFs of WPP_SF__guid_ @ 0x1C01B6004
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01B55C0 (FseWskAcceptEvent.c)
 *     CleanupPartition @ 0x1C01B6FC0 (CleanupPartition.c)
 *     CloseSocketForPartition @ 0x1C01B7068 (CloseSocketForPartition.c)
 *     FseCloseConnectionSocket @ 0x1C01B7A6C (FseCloseConnectionSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7F40 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpReceive @ 0x1C01B8210 (FseWskOpReceive.c)
 *     FseProcessIncomingMessages @ 0x1C01B8CDC (FseProcessIncomingMessages.c)
 *     SendInvalidVersionResponse @ 0x1C01BA018 (SendInvalidVersionResponse.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__guid_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           16LL,
           0LL);
}
