/*
 * XREFs of WfpOptionalGetCachedTupleContext @ 0x1C0155710
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0244A24 (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     GetTupleKey @ 0x1C01527A0 (GetTupleKey.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x1C0152858 (HandOffAuthFwIpsecStateToAleEntry.c)
 *     WfpGetTuplePacketHash @ 0x1C0155488 (WfpGetTuplePacketHash.c)
 *     WfpAleDestroyTupleEntry @ 0x1C016A780 (WfpAleDestroyTupleEntry.c)
 *     WfpAleGetTupleStateEntry @ 0x1C016A96C (WfpAleGetTupleStateEntry.c)
 */

__int64 __fastcall WfpOptionalGetCachedTupleContext(
        __int64 a1,
        int a2,
        __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        unsigned int a9,
        int a10)
{
  __int64 TupleStateEntry; // rax
  __int64 v15; // rbx
  __int64 v17; // [rsp+40h] [rbp-58h] BYREF
  __int64 v18; // [rsp+48h] [rbp-50h]
  char Buf1[40]; // [rsp+50h] [rbp-48h] BYREF

  memset(Buf1, 0, sizeof(Buf1));
  v18 = 0LL;
  v17 = 0LL;
  GetTupleKey(a3, a6, a7, a2, a4, a5, a10, Buf1);
  WfpGetTuplePacketHash(a8, a2, a9, &v17);
  TupleStateEntry = WfpAleGetTupleStateEntry(Buf1);
  v15 = v18;
  if ( !TupleStateEntry && v18 )
    HandOffAuthFwIpsecStateToAleEntry(v18, a1);
  return WfpAleDestroyTupleEntry(v15);
}
