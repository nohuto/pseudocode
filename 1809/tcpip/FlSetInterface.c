/*
 * XREFs of FlSetInterface @ 0x1C00AAB70
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetAddressListWithNdis @ 0x1C00AAC94 (FlpSetAddressListWithNdis.c)
 *     FlpSetLocalPortWakePattern @ 0x1C00AB340 (FlpSetLocalPortWakePattern.c)
 *     FlpSetWolPattern @ 0x1C00AB4C0 (FlpSetWolPattern.c)
 *     FlpEnableWakeup @ 0x1C00D6200 (FlpEnableWakeup.c)
 *     FlpSetIpAddress @ 0x1C00D66E8 (FlpSetIpAddress.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00DAD34 (FlpSetTaskOffloadParameters.c)
 *     FlpSetDirectWolPattern @ 0x1C00E0954 (FlpSetDirectWolPattern.c)
 *     FlpSetOid @ 0x1C00E0F7C (FlpSetOid.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     FlpDisableWakeup @ 0x1C01AEC08 (FlpDisableWakeup.c)
 *     FlpSerializedNdisRequest @ 0x1C01AF664 (FlpSerializedNdisRequest.c)
 *     FlpSetDirectTcpPattern @ 0x1C01AFC10 (FlpSetDirectTcpPattern.c)
 *     FlpNdisDirectRequest @ 0x1C01B1B28 (FlpNdisDirectRequest.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  _BYTE *v5; // rdi
  _BYTE *v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 result; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  char v20; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE **)(v3 + 40);
  v6 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 52LL, &WPP_cf3da08065f03a976e4fe30e318f6a38_Traceguids);
    v6 = *(_BYTE **)(v3 + 40);
  }
  if ( v3 != *((_QWORD *)v6 + 24) )
    return 3221225659LL;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 <= 11 )
  {
    if ( v7 != 11 )
    {
      if ( v7 == 7 )
        return FlpSetOid(a1);
      if ( v7 > 7 )
      {
        v15 = v7 - 8;
        if ( !v15 )
          return FlpNdisDirectRequest(
                   *(_QWORD *)(*(_QWORD *)(a1 + 16) + 40LL),
                   *(_DWORD *)(a1 + 24),
                   a3,
                   *(_DWORD *)(a1 + 32),
                   1,
                   *(_QWORD *)(a1 + 40),
                   *(_DWORD *)(a1 + 48),
                   (__int64)&v20);
        v16 = v15 - 1;
        if ( !v16 )
          return FlpEnableWakeup(v5);
        if ( v16 == 1 )
          return FlpDisableWakeup(v5);
      }
      else
      {
        if ( !v7 )
          return FlpSerializedNdisRequest(v5, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
        if ( v7 > 0 )
        {
          if ( v7 <= 2 )
            return FlpSetWolPattern(a1);
          if ( v7 <= 4 )
            return FlpSetIpAddress(a1);
          if ( v7 == 5 )
            return FlpSetTaskOffloadParameters(a1);
        }
      }
      return 3221225485LL;
    }
    v17 = 4244701450LL;
    return FlpSetDirectWolPattern(v5, v17);
  }
  v8 = v7 - 12;
  if ( !v8 )
  {
    v17 = 4244701451LL;
    return FlpSetDirectWolPattern(v5, v17);
  }
  v9 = v8 - 1;
  if ( !v9 )
    return FlpSetAddressListWithNdis(v5);
  v11 = v9 - 3;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        v14 = 4244701450LL;
        return FlpSetLocalPortWakePattern(v5, v14, a1);
      }
      v18 = v13 - 1;
      if ( !v18 )
      {
        v14 = 4244701451LL;
        return FlpSetLocalPortWakePattern(v5, v14, a1);
      }
      if ( v18 == 1 )
      {
        result = 0LL;
        v5[93] = **(_BYTE **)(a1 + 40);
        return result;
      }
      return 3221225485LL;
    }
    v19 = 4244701451LL;
  }
  else
  {
    v19 = 4244701450LL;
  }
  return FlpSetDirectTcpPattern(v5, v19, a1);
}
