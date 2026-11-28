/*
 * XREFs of IPSecUpdateLarvalInboundSa @ 0x1C019C7E4
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02522FC (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C019CBB4 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPSecDeleteInboundSa @ 0x1C023F970 (IPSecDeleteInboundSa.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C02405B0 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C0240AE8 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C0240B38 (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0240D08 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C0240E00 (IPSecStartReaperTimerInboundSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C02411A0 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0241B98 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPsecFreeIPsecId @ 0x1C0241EBC (IPsecFreeIPsecId.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C024922C (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecSetPeerPrivateAddrOnSaV4 @ 0x1C024EC70 (IPSecSetPeerPrivateAddrOnSaV4.c)
 *     IPSecValidateIPSecSa @ 0x1C0252844 (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecUpdateLarvalInboundSa(__int64 a1, __int64 a2)
{
  __int64 started; // rbx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+48h] [rbp+28h] BYREF
  int v10; // [rsp+50h] [rbp+30h] BYREF

  v9 = a2;
  started = IPSecValidateIPSecSa(a1, a2, 0LL);
  if ( started )
    goto LABEL_21;
  IPSecSetupSaLifetime(v9, a1 + 16, a1 + 28);
  *(_DWORD *)(v9 + 688) = *(_DWORD *)(a1 + 52);
  IPSecTranslateUserModeFlags(a1, 1LL, v9);
  v5 = v9;
  if ( (*(_DWORD *)(v9 + 508) & 0x10) != 0 )
  {
    *(_DWORD *)(v9 + 216) = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
    v5 = v9;
  }
  *(_QWORD *)(v5 + 208) = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(v9 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v9 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v9 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v9 + 328) = *(_QWORD *)(a1 + 88);
  v6 = v9;
  if ( (*(_DWORD *)(v9 + 508) & 0x80u) != 0 && !*(_QWORD *)(v9 + 336) )
  {
    *(_QWORD *)(v9 + 336) = *(_QWORD *)(a1 + 96);
    v6 = v9;
  }
  *(_OWORD *)(v6 + 920) = *(_OWORD *)(a1 + 216);
  IPsecFreeIPsecId((void *)(v9 + 224));
  v7 = *(_QWORD *)(a1 + 64);
  if ( v7 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v7, *(unsigned int *)(v9 + 504), v9 + 224);
    if ( started )
      goto LABEL_21;
  }
  *(_QWORD *)(v9 + 280) = MEMORY[0xFFFFF78000000008] / 0x2710uLL + (unsigned int)(1000 * *(_DWORD *)(a1 + 56));
  *(_OWORD *)(a2 + 1016) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(a2 + 1032) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(a2 + 1048) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(a2 + 1064) = *(_OWORD *)(a1 + 160);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    IPSecSetPeerPrivateAddrOnSaV4(v9, *(unsigned int *)(a1 + 176));
  if ( (*(_DWORD *)(v9 + 508) & 0x80u) != 0 )
  {
    v10 = 1;
    started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v9 + 376, &v10);
    if ( started )
      goto LABEL_21;
    *(_DWORD *)(v9 + 508) |= 0x100u;
    if ( v10 == 1 )
      *(_DWORD *)(v9 + 508) |= 0x200u;
  }
  started = IPSecAddInboundSaToTrafficIndex();
  if ( !started )
  {
    started = IPSecInitializeSequenceNumberUsage(v9);
    if ( !started )
    {
      started = IPSecStartLifeTimeTimerSa(v9, *(unsigned int *)(a1 + 16));
      if ( !started )
      {
        started = IPSecStartReaperTimerInboundSa(v9);
        if ( !started )
        {
          started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v9);
          if ( !started )
          {
            *(_DWORD *)(v9 + 116) = 2;
            return 0LL;
          }
        }
      }
    }
  }
LABEL_21:
  IPSecDeleteInboundSa(&v9);
  WfpReportErrorIPSec(started, "IPSecUpdateLarvalInboundSa");
  return started;
}
