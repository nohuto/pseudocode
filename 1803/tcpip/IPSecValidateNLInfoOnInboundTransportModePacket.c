/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C021F9B0
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C021F6B4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0079E1C (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_qq @ 0x1C010E650 (WPP_SF_qq.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C011D5B4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C0174B30 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C0174EE8 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C01756FC (WPP_SF_idqd.c)
 *     WPP_SF_iq @ 0x1C0175774 (WPP_SF_iq_ea_1C0175774.c)
 *     WfpBytesToString @ 0x1C01A8F8C (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C021FC28 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C021FD78 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // r15d
  __int64 v7; // rdx
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // r14
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned int *SecurityRealmIdFromInFixedValues; // rdi
  __int64 v17; // rdx
  __int64 v19; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v21[80]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v22[80]; // [rsp+A0h] [rbp-98h] BYREF

  v5 = 0;
  v7 = a1;
  v19 = 0LL;
  v9 = *a3;
  v10 = 0LL;
  v20 = 0LL;
  v11 = *(_QWORD *)(a5 + 8);
  if ( v9 != *(_QWORD *)(v11 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids);
    }
    goto LABEL_29;
  }
  v13 = *(unsigned int *)(v11 + 120);
  if ( a1 != (_DWORD)v13 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_idqd(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v13);
    }
    goto LABEL_29;
  }
  if ( a1 == 4 )
    v14 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v14 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v15 = v14;
  if ( !v14 )
  {
    SecurityRealmIdFromInFixedValues = (unsigned int *)IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 )
    {
LABEL_19:
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v19) )
        goto LABEL_30;
      memset(v21, 0, 0x42uLL);
      memset(v22, 0, 0x42uLL);
      if ( SecurityRealmIdFromInFixedValues )
      {
        v17 = *((_QWORD *)SecurityRealmIdFromInFixedValues + 1);
        if ( v17 )
          WfpBytesToString(*SecurityRealmIdFromInFixedValues, v17, (__int64)v21);
      }
      if ( v10 )
        WfpBytesToString(v5, v10, (__int64)v22);
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
LABEL_29:
      v15 = WfpReportAppErrorAsNtStatus(
              (__int64)v12,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
LABEL_30:
      if ( !v15 )
        goto LABEL_32;
      goto LABEL_31;
    }
    v15 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v19);
    if ( !v15 )
    {
      v10 = v20;
      v5 = v19;
      goto LABEL_19;
    }
  }
LABEL_31:
  _InterlockedIncrement(&dword_1C01E5CBC);
LABEL_32:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v20);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecValidateNLInfoOnInboundTransportModePacket");
  return v15;
}
