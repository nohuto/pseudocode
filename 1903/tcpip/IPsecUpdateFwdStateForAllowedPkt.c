/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt @ 0x1C024D100
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C02437C4 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C024474C (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C00415B4 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1C017693C (WfpReportErrorIPSec.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C024C148 (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C024D218 (IPsecUpdateFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  char v6; // al
  int v7; // r11d
  int v8; // eax
  unsigned __int8 v9; // r9
  unsigned int v10; // eax
  unsigned __int64 TickCount; // rax
  __int64 v12; // r8
  __int64 updated; // rax

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 72) )
    goto LABEL_24;
  v6 = *(_BYTE *)(a1 + 56);
  if ( v6 == 6 )
  {
    v7 = *(_DWORD *)(a3 + 288);
    v8 = *(_DWORD *)(a1 + 80);
    if ( (v7 & 1) != 0 )
    {
      if ( v8 )
        goto LABEL_8;
    }
    else if ( v8 != 1 )
    {
LABEL_8:
      v9 = *(_BYTE *)(a1 + 76);
      if ( (v9 & 1) != 0 )
      {
        v10 = 8;
        if ( *(_DWORD *)(a1 + 80) != 1 )
          v10 = 16;
        _InterlockedOr((volatile signed __int32 *)(a3 + 288), v10);
        v9 = *(_BYTE *)(a1 + 76);
      }
      else if ( (((v7 & 0x18) == 24) & (v9 >> 4)) != 0 )
      {
        v4 = 1;
      }
      if ( (v9 & 4) != 0 )
        v4 = 1;
LABEL_21:
      if ( !v4 )
        goto LABEL_22;
LABEL_24:
      IPsecDeleteFwdStateEntry(a3, 0);
      return v3;
    }
    *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_8;
  }
  if ( v6 == 50 && (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
  {
    *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_21;
  }
LABEL_22:
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v12 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(a2, v12);
  v3 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, "IPsecUpdateFwdStateForAllowedPkt");
  return v3;
}
