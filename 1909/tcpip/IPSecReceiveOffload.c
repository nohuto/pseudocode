/*
 * XREFs of IPSecReceiveOffload @ 0x1C0250564
 * Callers:
 *     IPSecOffloadReceiveSetupIndication @ 0x1C0247560 (IPSecOffloadReceiveSetupIndication.c)
 * Callees:
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024F758 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024FB14 (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x1C024FBC4 (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecUpdateActivityLevel @ 0x1C0250FD8 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0253D48 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0254474 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 */

void __fastcall IPSecReceiveOffload(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  IPsecUpdateActivityLevel(a2);
  _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, 0));
  IPSecCheckSaForOffloadProcessing(a2, a3);
  IPSecGetOffloadedSaParamsInfo(a2, v9, &v10);
  if ( v10 == 1 )
  {
    IPSecProcessNdisReceiveOffloadInfoV1(a1, a2, a4, a5);
  }
  else if ( v10 == 2 )
  {
    IPSecProcessNdisReceiveOffloadInfoV2(a1, a2, a4, a5);
  }
}
