/*
 * XREFs of WfpV6FireIpsecDiagEventFromNbl @ 0x1C01235E8
 * Callers:
 *     WfpFirePacketQueueDiagEvent @ 0x1C01228E0 (WfpFirePacketQueueDiagEvent.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     ArePortsPresent @ 0x1C012237C (ArePortsPresent.c)
 *     IPSecFireExternalDiagEvent @ 0x1C01762A8 (IPSecFireExternalDiagEvent.c)
 */

void __fastcall WfpV6FireIpsecDiagEventFromNbl(int a1, __int64 a2)
{
  unsigned __int16 v2; // di
  struct _NET_BUFFER *v4; // rcx
  __int16 v5; // bx
  unsigned __int8 *DataBuffer; // rax
  _WORD *v7; // r8
  __int64 v8; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  v4 = *(struct _NET_BUFFER **)(a2 + 8);
  v5 = 0;
  if ( v4->DataLength >= 0x2C )
  {
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x2Cu, &v8, 1u, 0);
    if ( ArePortsPresent(DataBuffer[6]) && __ROR2__(v7[2], 8) == 40 )
    {
      v2 = __ROR2__(v7[20], 8);
      v5 = __ROR2__(v7[21], 8);
    }
    IPSecFireExternalDiagEvent(a1, 0, (_DWORD)v7 + 8, v2, (__int64)(v7 + 12), v5);
  }
}
