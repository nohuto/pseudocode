/*
 * XREFs of IPSecSendOffload @ 0x1C024E34C
 * Callers:
 *     IPSecOffloadSendSetupIndication @ 0x1C0244894 (IPSecOffloadSendSetupIndication.c)
 * Callees:
 *     WfpAleUpdateIPsecLsoOffload @ 0x1C0124728 (WfpAleUpdateIPsecLsoOffload.c)
 *     IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C018369C (IPSecOffloadLsoIPsecInterfacesPresent.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C024D3E8 (IPSecCheckSaForOffloadProcessing.c)
 *     IPSecGetCryptoProcessedLength @ 0x1C024D7BC (IPSecGetCryptoProcessedLength.c)
 *     IPSecGetOffloadedSaParamsInfo @ 0x1C024D86C (IPSecGetOffloadedSaParamsInfo.c)
 *     IPsecCheckInterfaceAndPacket @ 0x1C024E738 (IPsecCheckInterfaceAndPacket.c)
 *     IPsecUpdateActivityLevel @ 0x1C024ED20 (IPsecUpdateActivityLevel.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C02524F8 (IPSecProcessNdisSendOffloadInfoV2.c)
 */

void __fastcall IPSecSendOffload(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        char a13,
        _BYTE *a14)
{
  _BYTE *v14; // r14
  bool v18; // zf
  int v20; // r15d
  int v21; // r12d
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // [rsp+40h] [rbp-28h] BYREF

  v14 = a14;
  v24 = 0LL;
  a5 = 0;
  v18 = gIPsecOffloadStatus == 0;
  v20 = a8;
  *a14 = 0;
  if ( v18 )
  {
    IPsecUpdateActivityLevel(a2);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 880), IPSecGetCryptoProcessedLength(a1, a2, v20));
  }
  if ( IPSecCheckSaForOffloadProcessing(a2, a3) )
  {
    v21 = a9;
    if ( (unsigned __int8)IPsecCheckInterfaceAndPacket(a1, a2, a4, (_DWORD)a3, a7, v20, a9, a13) )
    {
      IPSecGetOffloadedSaParamsInfo(a2, &v24, &a5);
      v22 = v24;
      if ( v24 )
      {
        v23 = a5;
        *v14 = 1;
        if ( v23 )
        {
          if ( v23 == 1 )
            *(_QWORD *)(a1 + 152) = v22;
          else
            IPSecProcessNdisSendOffloadInfoV2(a1, a2, v22, v20 + v21, a6, a10, a11);
        }
        if ( IPSecOffloadLsoIPsecInterfacesPresent() )
          WfpAleUpdateIPsecLsoOffload(a4, a12);
      }
    }
  }
}
