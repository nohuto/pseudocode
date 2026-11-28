/*
 * XREFs of FlSetInterface @ 0x1C0080AB0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetWolPattern @ 0x1C00802B4 (FlpSetWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C0080B40 (FlpSetAddressListWithNdis.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     FlpSetTaskOffloadParameters @ 0x1C018D9CC (FlpSetTaskOffloadParameters.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018DB44 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlpNdisDirectRequest @ 0x1C0190A4C (FlpNdisDirectRequest.c)
 *     FlpDisableWakeup @ 0x1C0193FE8 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01940C4 (FlpEnableWakeup.c)
 *     FlpSerializedNdisRequest @ 0x1C0195724 (FlpSerializedNdisRequest.c)
 *     FlpSetDirectTcpPattern @ 0x1C0195CA4 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0196158 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C0196318 (FlpSetLocalPortWakePattern.c)
 *     FlpSetOid @ 0x1C01965B0 (FlpSetOid.c)
 *     FlpSetIpAddress @ 0x1C01975A8 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _BYTE *v5; // rdi
  __int64 v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 result; // rax
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rdx
  char v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE **)(v3 + 40);
  v6 = (__int64)v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      52LL,
      &WPP_43eda27d05e0352cf8c1141072e70335_Traceguids,
      *(unsigned int *)(v3 + 56));
    v6 = *(_QWORD *)(v3 + 40);
  }
  if ( v3 != *(_QWORD *)(v6 + 192) )
    return 3221225659LL;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 <= 10 )
  {
    if ( v7 == 10 )
      return FlpDisableWakeup(v5);
    if ( v7 > 6 )
    {
      v12 = v7 - 7;
      if ( !v12 )
        return FlpSetOid(a1);
      v13 = v12 - 1;
      if ( !v13 )
        return FlpNdisDirectRequest(
                 *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
                 *(_DWORD *)(a1 + 24),
                 a3,
                 *(_DWORD *)(a1 + 32),
                 1,
                 *(_QWORD *)(a1 + 40),
                 *(_DWORD *)(a1 + 48),
                 (__int64)&v20);
      if ( v13 == 1 )
        return FlpEnableWakeup((int)v5);
    }
    else
    {
      if ( v7 == 6 )
        return FlpSetTcpChimneyOffloadParameters(a1);
      if ( !v7 )
        return FlpSerializedNdisRequest(v5, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
      if ( v7 > 0 )
      {
        if ( v7 <= 2 )
          return FlpSetWolPattern(a1, v6, a3);
        if ( v7 <= 4 )
          return FlpSetIpAddress(a1);
        return FlpSetTaskOffloadParameters(a1);
      }
    }
    return 3221225485LL;
  }
  v8 = v7 - 11;
  if ( !v8 )
  {
    v19 = 4244701450LL;
    return FlpSetDirectWolPattern(v5, v19);
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v19 = 4244701451LL;
    return FlpSetDirectWolPattern(v5, v19);
  }
  v10 = v9 - 1;
  if ( !v10 )
    return FlpSetAddressListWithNdis(v5);
  v14 = v10 - 3;
  if ( !v14 )
  {
    v18 = 4244701450LL;
    return FlpSetDirectTcpPattern(v5, v18, a1);
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v18 = 4244701451LL;
    return FlpSetDirectTcpPattern(v5, v18, a1);
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      if ( v17 == 1 )
      {
        result = 0LL;
        v5[93] = **(_BYTE **)(a1 + 40);
        return result;
      }
      return 3221225485LL;
    }
  }
  return FlpSetLocalPortWakePattern((int)v5);
}
