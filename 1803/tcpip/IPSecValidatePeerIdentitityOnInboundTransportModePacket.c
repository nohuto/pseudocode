/*
 * XREFs of IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C021FE24
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C021F6B4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_q @ 0x1C00F0F8C (WPP_SF_q.c)
 *     WfpAleIpsecForceInboundReauth @ 0x1C0127A40 (WfpAleIpsecForceInboundReauth.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C012BF5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     WfpAleSetOrClearPeerTokenInformation @ 0x1C0134C84 (WfpAleSetOrClearPeerTokenInformation.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 *     WfpAleGetCredentialHandle @ 0x1C01757CC (WfpAleGetCredentialHandle.c)
 *     IPsecArePeerTokenIdentitiesSame @ 0x1C021BD08 (IPsecArePeerTokenIdentitiesSame.c)
 *     IPsecArePeerTokensIdentical @ 0x1C021BDA8 (IPsecArePeerTokensIdentical.c)
 *     IPsecCompareTokens @ 0x1C021BF78 (IPsecCompareTokens.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C021C788 (IPsecIsResponderImpersonationSa.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C02202EC (IPsecIsLocalIPAddrLower.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C0224364 (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecCompareExplicitCred @ 0x1C02251A8 (IPsecCompareExplicitCred.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0228CBC (IPSecCompareKeyModuleBlobs.c)
 *     IPSecGetKeyModuleBlobOnConnection @ 0x1C0228FDC (IPSecGetKeyModuleBlobOnConnection.c)
 */

__int64 __fastcall IPSecValidatePeerIdentitityOnInboundTransportModePacket(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  __int64 v9; // rdi
  char v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rcx
  char v13; // bp
  _DWORD *v14; // rbp
  __int64 KeyModuleBlobOnConnection; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v19; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v20[7]; // [rsp+38h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-88h] BYREF

  v19 = 0LL;
  v9 = 0LL;
  memset(v20, 0, sizeof(v20));
  v10 = 0;
  if ( !a3 )
    return v9;
  v11 = *(_QWORD *)(a4 + 8);
  v9 = IPSecCopyTokenInfoFromAleEndpt((PKSPIN_LOCK)a3, (__int64)v20);
  if ( v9 )
  {
LABEL_40:
    WfpReportErrorIPSec(v9, "IPSecValidatePeerIdentitityOnInboundTransportModePacket");
    return v9;
  }
  if ( !(unsigned int)IPsecCompareTokens(0, (__int64)v20, v11 + 224, *(_DWORD *)(v11 + 504), *(_DWORD *)(v11 + 508)) )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) == 6
      || (*(_DWORD *)(a3 + 32) & 0x100000) == 0
      || !(unsigned int)IPsecIsResponderImpersonationSa(v11 + 224)
      || !(unsigned int)IPsecIsLocalIPAddrLower(v11) )
    {
      v9 = WfpReportAppErrorAsNtStatus(v12, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
      goto LABEL_39;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
        a3);
    }
    v10 = 1;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  if ( !IPsecArePeerTokensIdentical((__int64)v20, v11 + 224) )
  {
    v13 = (unsigned int)IPsecArePeerTokenIdentitiesSame((__int64)v20, v11 + 224) == 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x13u,
        (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
        a3);
    }
    v9 = WfpAleSetOrClearPeerTokenInformation(a3, *(_DWORD *)(v11 + 232), *(_QWORD *)(v11 + 240));
    if ( v9 )
      goto LABEL_38;
    WfpAleIpsecForceInboundReauth(a3, a2, v10, v13);
    *a5 = 1;
  }
  v14 = *(_DWORD **)(v11 + 224);
  KeyModuleBlobOnConnection = IPSecGetKeyModuleBlobOnConnection(a3);
  if ( !v14 || KeyModuleBlobOnConnection )
  {
    if ( !(unsigned int)IPSecCompareKeyModuleBlobs(KeyModuleBlobOnConnection, v14, *(unsigned int *)(v11 + 504)) )
      goto LABEL_43;
  }
  else if ( !*(_QWORD *)(a3 + 224) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_ceccc09071c93ea36df6c96469d537d7_Traceguids,
        a3);
    }
    v9 = WfpAleCopyPeerTargetNameToEndpoint(v14, v14 + 4, a3);
    if ( v9 )
      goto LABEL_38;
    _InterlockedOr((volatile signed __int32 *)(a3 + 32), 0x10000u);
  }
  WfpAleGetCredentialHandle(a3, &v19);
  if ( (unsigned int)IPsecCompareExplicitCred(v19, *(_QWORD *)(v11 + 264), 0LL, *(unsigned int *)(v11 + 504)) )
  {
    if ( (*(_DWORD *)(a3 + 32) & 0x100000) == 0 )
    {
      v17 = *(_DWORD *)(a3 + 172) - *(_DWORD *)(v11 + 1060);
      if ( !v17 )
        v17 = *(unsigned __int16 *)(a3 + 176) - *(unsigned __int16 *)(v11 + 1064);
      if ( v17 )
      {
        *(_DWORD *)(a3 + 172) = *(_DWORD *)(v11 + 1060);
        *(_WORD *)(a3 + 176) = *(_WORD *)(v11 + 1064);
      }
    }
    goto LABEL_38;
  }
LABEL_43:
  v9 = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecValidatePeerIdentitityOnInboundTransportModePacket", -1070202877);
LABEL_38:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_39:
  if ( v9 )
    goto LABEL_40;
  return v9;
}
