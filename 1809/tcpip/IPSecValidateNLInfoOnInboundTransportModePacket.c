/*
 * XREFs of IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0240E0C
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0240B04 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C0041D30 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C015313C (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WPP_SF_qq @ 0x1C015DC54 (WPP_SF_qq.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecAreBlobsEqual @ 0x1C019BBA4 (IPSecAreBlobsEqual.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C019BF68 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     WPP_SF_idqd @ 0x1C019C774 (WPP_SF_idqd.c)
 *     WPP_SF_iq @ 0x1C019C7EC (WPP_SF_iq_ea_1C019C7EC.c)
 *     WfpBytesToString @ 0x1C01C0FA4 (WfpBytesToString.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0241098 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C02411E8 (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 */

__int64 __fastcall IPSecValidateNLInfoOnInboundTransportModePacket(
        unsigned int a1,
        __int16 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v5; // r14d
  __int64 v7; // rdx
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // r15
  PDEVICE_OBJECT v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 SecurityRealmIdFromInFixedValues; // rdi
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 v21; // [rsp+40h] [rbp-F8h] BYREF
  __int64 v22; // [rsp+48h] [rbp-F0h] BYREF
  _BYTE v23[80]; // [rsp+50h] [rbp-E8h] BYREF
  _BYTE v24[80]; // [rsp+A0h] [rbp-98h] BYREF

  v5 = 0;
  v7 = a1;
  v21 = 0LL;
  v9 = *a3;
  v10 = 0LL;
  v22 = 0LL;
  v11 = *(_QWORD *)(a5 + 8);
  if ( v9 != *(_QWORD *)(v11 + 208) && (a3[6] & 0x100000000000000LL) == 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_qq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_60393807aed038b4bc3c3ada5d8e5f21_Traceguids);
    }
    goto LABEL_33;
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
    goto LABEL_33;
  }
  if ( a1 == 4 )
    v14 = IPSecValidateNLInfoOnInboundTransportModePacketV4(a2, 4LL, a4, a5);
  else
    v14 = IPSecValidateNLInfoOnInboundTransportModePacketV6(a2, a1, a5);
  v15 = v14;
  if ( !v14 )
  {
    SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a2);
    if ( !a4 )
    {
LABEL_19:
      if ( (unsigned int)IPSecAreBlobsEqual((const void **)SecurityRealmIdFromInFixedValues, (__int64)&v21) )
        goto LABEL_34;
      memset(v23, 0, 0x42uLL);
      memset(v24, 0, 0x42uLL);
      v17 = 16;
      if ( SecurityRealmIdFromInFixedValues )
      {
        v18 = *(_QWORD *)(SecurityRealmIdFromInFixedValues + 8);
        if ( v18 )
        {
          v19 = 16;
          if ( *(_DWORD *)SecurityRealmIdFromInFixedValues < 0x10u )
            v19 = *(_DWORD *)SecurityRealmIdFromInFixedValues;
          WfpBytesToString(v19, v18, (__int64)v23);
        }
      }
      if ( v10 )
      {
        if ( v5 < 0x10 )
          v17 = v5;
        WfpBytesToString(v17, v10, (__int64)v24);
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_iq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
LABEL_33:
      v15 = WfpReportAppErrorAsNtStatus(
              (__int64)v12,
              (int)"IPSecValidateNLInfoOnInboundTransportModePacket",
              -1070202877);
LABEL_34:
      if ( !v15 )
        goto LABEL_36;
      goto LABEL_35;
    }
    v15 = WfpAleCopySecurityRealmIdFromEndpoint(a4, (__int64)&v21);
    if ( !v15 )
    {
      v10 = v22;
      v5 = v21;
      goto LABEL_19;
    }
  }
LABEL_35:
  _InterlockedIncrement(&dword_1C0202BBC);
LABEL_36:
  WfpNamedPoolFree(0x52537049u, (PVOID *)&v22);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecValidateNLInfoOnInboundTransportModePacket");
  return v15;
}
