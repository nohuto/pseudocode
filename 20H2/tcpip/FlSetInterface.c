/*
 * XREFs of FlSetInterface @ 0x1C009A270
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetWolPattern @ 0x1C008A45C (FlpSetWolPattern.c)
 *     FlpSetAddressListWithNdis @ 0x1C0093890 (FlpSetAddressListWithNdis.c)
 *     FlpSetOid @ 0x1C00A35D0 (FlpSetOid.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     FlpDisableWakeup @ 0x1C01A064C (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01A0728 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01A0D34 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedNdisRequest @ 0x1C01A21C8 (FlpSerializedNdisRequest.c)
 *     FlpSetDirectOid @ 0x1C01A2664 (FlpSetDirectOid.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A26B0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A2B54 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A2CEC (FlpSetLocalPortWakePattern.c)
 *     FlpSetTaskOffloadParameters @ 0x1C01A2F74 (FlpSetTaskOffloadParameters.c)
 *     FlpSetIpAddress @ 0x1C01A7C08 (FlpSetIpAddress.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  _BYTE *v5; // rdi
  __int64 v6; // rdx
  int v7; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rdx

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE **)(v3 + 40);
  v6 = (__int64)v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_f7f3d034851938e1fe57e31f61122c14_Traceguids,
      *(unsigned int *)(v3 + 56));
    v6 = *(_QWORD *)(v3 + 40);
  }
  if ( v3 != *(_QWORD *)(v6 + 192) )
    return 3221225659LL;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 <= 11 )
  {
    if ( v7 != 11 )
    {
      if ( v7 > 7 )
      {
        v11 = v7 - 8;
        if ( !v11 )
          return FlpSetDirectOid(a1);
        v12 = v11 - 1;
        if ( !v12 )
          return FlpEnableWakeup((int)v5);
        if ( v12 == 1 )
          return FlpDisableWakeup(v5);
      }
      else
      {
        if ( v7 == 7 )
          return FlpSetOid(a1);
        if ( !v7 )
          return FlpSerializedNdisRequest(v5, *(_QWORD *)(a1 + 8), *(_QWORD *)a1);
        if ( v7 > 0 )
        {
          if ( v7 <= 2 )
            return FlpSetWolPattern(a1, v6, a3);
          if ( v7 <= 4 )
            return FlpSetIpAddress(a1);
          if ( v7 == 5 )
            return FlpSetTaskOffloadParameters(a1);
        }
      }
      return 3221225485LL;
    }
    v13 = 4244701450LL;
    return FlpSetDirectWolPattern(v5, v13);
  }
  v9 = v7 - 12;
  if ( !v9 )
  {
    v13 = 4244701451LL;
    return FlpSetDirectWolPattern(v5, v13);
  }
  v10 = v9 - 1;
  if ( !v10 )
    return FlpSetAddressListWithNdis((__int64)v5);
  v14 = v10 - 3;
  if ( !v14 )
  {
    v19 = 4244701450LL;
    return FlpSetDirectTcpPattern(v5, v19, a1);
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    v19 = 4244701451LL;
    return FlpSetDirectTcpPattern(v5, v19, a1);
  }
  v16 = v15 - 1;
  if ( !v16 )
    return FlpSetLocalPortWakePattern((int)v5);
  v17 = v16 - 1;
  if ( !v17 )
    return FlpSetLocalPortWakePattern((int)v5);
  v18 = v17 - 1;
  if ( v18 )
  {
    if ( v18 != 1 )
      return 3221225485LL;
    FlpHandlePowerSourceChangeForWol(v5, **(unsigned int **)(a1 + 40));
  }
  else
  {
    v5[93] = **(_BYTE **)(a1 + 40);
  }
  return 0LL;
}
