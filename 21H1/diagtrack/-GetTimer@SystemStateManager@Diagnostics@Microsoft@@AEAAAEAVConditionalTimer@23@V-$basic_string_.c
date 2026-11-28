/*
 * XREFs of ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E3078
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800E2640 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2BB0 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800E2DE0 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3388 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x180119F60 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180199DFC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x18019AD24 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z @ 0x1801C07E4 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W@Z.c)
 *     ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x1801CBE8C (-GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAHPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::GetTimer(__int64 a1, __m128i *a2)
{
  _QWORD *v2; // r8
  _QWORD *v5; // rax
  __int64 *v6; // r9
  _QWORD *v7; // rax
  unsigned __int64 v8; // r11
  __int64 v9; // rdx
  _WORD *v10; // r10
  int v11; // ecx
  char *v12; // rax
  bool v13; // sf
  _QWORD *v15; // rax
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r11
  bool v21; // sf
  __m128i v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD **)(a1 + 88);
  v5 = v2;
  v6 = (__int64 *)v2[1];
  if ( !*((_BYTE *)v6 + 25) )
  {
    v22 = *a2;
    while ( 1 )
    {
      v7 = v6 + 4;
      v8 = v6[6];
      if ( (unsigned __int64)v6[7] >= 8 )
        v7 = (_QWORD *)*v7;
      v9 = v6[6];
      v10 = (_WORD *)v22.m128i_i64[0];
      if ( v22.m128i_i64[1] < v8 )
        v9 = v22.m128i_i64[1];
      v11 = 0;
      if ( v9 )
      {
        v12 = (char *)v7 - v22.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v10 + (_QWORD)v12) < *v10 )
          {
            v11 = -1;
            goto LABEL_14;
          }
          if ( *(_WORD *)((char *)v10 + (_QWORD)v12) > *v10 )
            break;
          if ( v9 == 1 )
            goto LABEL_14;
          --v9;
          ++v10;
        }
        v11 = 1;
      }
LABEL_14:
      v13 = v11 < 0;
      if ( !v11 )
      {
        if ( v8 < v22.m128i_i64[1] )
          goto LABEL_16;
        if ( v8 > v22.m128i_i64[1] )
        {
LABEL_19:
          v2 = v6;
          v6 = (__int64 *)*v6;
          goto LABEL_20;
        }
        v13 = 0;
      }
      if ( !v13 )
        goto LABEL_19;
LABEL_16:
      v6 = (__int64 *)v6[2];
LABEL_20:
      if ( *((_BYTE *)v6 + 25) )
      {
        v5 = *(_QWORD **)(a1 + 88);
        break;
      }
    }
  }
  if ( v2 == v5 )
    goto LABEL_23;
  v15 = v2 + 4;
  v16 = v2[6];
  if ( v2[7] >= 8uLL )
    v15 = (_QWORD *)*v15;
  v17 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v18 = v17;
  if ( v16 < v17 )
    v18 = v2[6];
  v19 = 0;
  if ( v18 )
  {
    v20 = a2->m128i_i64[0] - (_QWORD)v15;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v15 + v20) < *(_WORD *)v15 )
      {
        v19 = -1;
        goto LABEL_38;
      }
      if ( *(_WORD *)((char *)v15 + v20) > *(_WORD *)v15 )
        break;
      if ( v18 == 1 )
        goto LABEL_38;
      --v18;
      v15 = (_QWORD *)((char *)v15 + 2);
    }
    v19 = 1;
  }
LABEL_38:
  v21 = v19 < 0;
  if ( !v19 )
  {
    if ( v17 > v16 )
      goto LABEL_40;
    if ( v17 < v16 )
    {
LABEL_46:
      v5 = *(_QWORD **)(a1 + 88);
LABEL_23:
      v2 = v5;
      goto LABEL_24;
    }
    v21 = 0;
  }
  if ( v21 )
    goto LABEL_46;
LABEL_40:
  v5 = *(_QWORD **)(a1 + 88);
LABEL_24:
  if ( v2 == v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x596,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL);
    __debugbreak();
  }
  return v2[8];
}
