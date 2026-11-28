/*
 * XREFs of ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18003EA20
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D3A58 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E236C (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E3314 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1801133F8 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014AEA4 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801522F4 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180192230 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180229ABC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003ECB0 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18003EF54 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18003EF54.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003EFD4 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800742EC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __m128i *a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbp
  int v7; // eax
  _QWORD *v8; // rbx
  __int64 *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  unsigned __int64 v12; // r11
  __int64 v13; // r8
  _WORD *v14; // r9
  int v15; // edx
  char *v16; // rax
  bool v17; // sf
  _QWORD *v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // rdx
  int v22; // ecx
  __int64 v23; // r10
  bool v24; // sf
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-58h]
  __m128i Src[2]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v29 = (_DWORD)this + 8;
  v7 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_50;
  }
  v8 = (_QWORD *)*((_QWORD *)this + 11);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  if ( !*((_BYTE *)v9 + 25) )
  {
    Src[0] = *a2;
    while ( 1 )
    {
      v11 = v9 + 4;
      v12 = v9[6];
      if ( (unsigned __int64)v9[7] >= 8 )
        v11 = (_QWORD *)*v11;
      v13 = v9[6];
      if ( Src[0].m128i_i64[1] < v12 )
        v13 = Src[0].m128i_i64[1];
      v14 = (_WORD *)Src[0].m128i_i64[0];
      v15 = 0;
      if ( v13 )
      {
        v16 = (char *)v11 - Src[0].m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v14 + (_QWORD)v16) < *v14 )
          {
            v15 = -1;
            goto LABEL_15;
          }
          if ( *(_WORD *)((char *)v14 + (_QWORD)v16) > *v14 )
            break;
          if ( v13 == 1 )
            goto LABEL_15;
          --v13;
          ++v14;
        }
        v15 = 1;
      }
LABEL_15:
      v17 = v15 < 0;
      if ( !v15 )
      {
        if ( v12 < Src[0].m128i_i64[1] )
          goto LABEL_17;
        if ( v12 > Src[0].m128i_i64[1] )
        {
LABEL_20:
          v8 = v9;
          v9 = (__int64 *)*v9;
          goto LABEL_21;
        }
        v17 = 0;
      }
      if ( !v17 )
        goto LABEL_20;
LABEL_17:
      v9 = (__int64 *)v9[2];
LABEL_21:
      if ( *((_BYTE *)v9 + 25) )
      {
        v10 = (_QWORD *)*((_QWORD *)this + 11);
        break;
      }
    }
  }
  if ( v8 != v10 )
  {
    v18 = v8 + 4;
    v19 = v8[6];
    if ( v8[7] >= 8uLL )
      v18 = (_QWORD *)*v18;
    Src[0] = *a2;
    v20 = _mm_srli_si128(Src[0], 8).m128i_u64[0];
    v21 = v20;
    if ( v19 < v20 )
      v21 = v19;
    v22 = 0;
    if ( v21 )
    {
      v23 = Src[0].m128i_i64[0] - (_QWORD)v18;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v18 + v23) < *(_WORD *)v18 )
        {
          v22 = -1;
          goto LABEL_37;
        }
        if ( *(_WORD *)((char *)v18 + v23) > *(_WORD *)v18 )
          break;
        if ( v21 == 1 )
          goto LABEL_37;
        --v21;
        v18 = (_QWORD *)((char *)v18 + 2);
      }
      v22 = 1;
    }
LABEL_37:
    v24 = v22 < 0;
    if ( !v22 )
    {
      if ( v20 > v19 )
        goto LABEL_39;
      if ( v20 < v19 )
        goto LABEL_51;
      v24 = 0;
    }
    if ( !v24 )
      goto LABEL_39;
    goto LABEL_51;
  }
  while ( 1 )
  {
    v8 = v10;
LABEL_39:
    if ( v8 == *((_QWORD **)this + 11) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x596,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        (const char *)0x8007007BLL,
        v29);
      __debugbreak();
    }
    v25 = v8[8];
    if ( a3 || !*(_BYTE *)(v25 + 64) )
      break;
    v26 = _Mtx_unlock(v6);
    if ( !v26 )
      return;
LABEL_50:
    std::_Throw_C_error(v26);
LABEL_51:
    v10 = (_QWORD *)*((_QWORD *)this + 11);
  }
  *(_QWORD *)v25 = GetTickCount64();
  *(_BYTE *)(v25 + 64) = 1;
  v27 = std::operator+<wchar_t>(Src, L"TimerArmed: ", (void *)(v25 + 8));
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v28, v27, &unk_1803853B8);
  std::wstring::_Tidy_deallocate((char **)Src);
  std::_Mutex_base::unlock(v6);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
}
