/*
 * XREFs of FlSetInterface @ 0x1C008AB80
 * Callers:
 *     <none>
 * Callees:
 *     FlpSetAddressListWithNdis @ 0x1C008ACB0 (FlpSetAddressListWithNdis.c)
 *     FlpSetLocalPortWakePattern @ 0x1C008B954 (FlpSetLocalPortWakePattern.c)
 *     FlpSetWolPattern @ 0x1C008BAB0 (FlpSetWolPattern.c)
 *     FlpEnableWakeup @ 0x1C00C86E0 (FlpEnableWakeup.c)
 *     FlpSetIpAddress @ 0x1C00C8BF8 (FlpSetIpAddress.c)
 *     FlpSetTaskOffloadParameters @ 0x1C00CC9A8 (FlpSetTaskOffloadParameters.c)
 *     FlpSetDirectWolPattern @ 0x1C00D192C (FlpSetDirectWolPattern.c)
 *     FlpSetOid @ 0x1C00D2478 (FlpSetOid.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     FlpDisableWakeup @ 0x1C01B06E8 (FlpDisableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B0914 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedNdisRequest @ 0x1C01B1424 (FlpSerializedNdisRequest.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B18B4 (FlpSetDirectTcpPattern.c)
 *     FlpNdisDirectRequest @ 0x1C01B4D24 (FlpNdisDirectRequest.c)
 */

__int64 __fastcall FlSetInterface(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rsi
  _BYTE *v5; // rdi
  _BYTE *v6; // rdx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // ecx
  __int64 v20; // rdx
  char v21; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE **)(v3 + 40);
  v6 = v5;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      24LL,
      &WPP_2a6b8d20d6413888b53c03fa41f84bb7_Traceguids,
      *(unsigned int *)(v3 + 56));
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
                   (__int64)&v21);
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
      v19 = v18 - 1;
      if ( !v19 )
      {
        v5[93] = **(_BYTE **)(a1 + 40);
        return 0LL;
      }
      if ( v19 == 1 )
      {
        FlpHandlePowerSourceChangeForWol(v5, **(unsigned int **)(a1 + 40));
        return 0LL;
      }
      return 3221225485LL;
    }
    v20 = 4244701451LL;
  }
  else
  {
    v20 = 4244701450LL;
  }
  return FlpSetDirectTcpPattern(v5, v20, a1);
}
