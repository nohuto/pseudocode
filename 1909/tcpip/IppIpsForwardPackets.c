/*
 * XREFs of IppIpsForwardPackets @ 0x1C018EF64
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C018E288 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IppIpsBatchSendNbls @ 0x1C018EEF0 (IppIpsBatchSendNbls.c)
 *     IppIpsPrepareNblForBatchSend @ 0x1C018F180 (IppIpsPrepareNblForBatchSend.c)
 *     IppIpsSendNbl @ 0x1C018F6E8 (IppIpsSendNbl.c)
 */

__int64 __fastcall IppIpsForwardPackets(__int64 a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 *v5; // r15
  __int64 *v8; // r14
  __int64 *v9; // rdi
  __int64 v10; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = &v12;
  v12 = 0LL;
  v8 = a2;
  do
  {
    v9 = v8;
    v8 = (__int64 *)*v8;
    LOBYTE(a2) = a3;
    *v9 = 0LL;
    if ( (unsigned __int8)IppIpsPrepareNblForBatchSend(v9, a2, a4) )
    {
      *v5 = (__int64)v9;
      v5 = v9;
      v4 = v12;
    }
    else
    {
      IppIpsBatchSendNbls(v4, a4);
      v4 = 0LL;
      v5 = &v12;
      v12 = 0LL;
      LOBYTE(v10) = a3;
      IppIpsSendNbl(v9, v10, a4);
    }
  }
  while ( v8 );
  return IppIpsBatchSendNbls(v4, a4);
}
