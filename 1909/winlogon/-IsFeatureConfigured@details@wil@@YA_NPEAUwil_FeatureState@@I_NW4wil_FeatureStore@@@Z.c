/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x1400127D0
 * Callers:
 *     ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@@Z @ 0x140012750 (-WilApiImpl_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_T.c)
 * Callees:
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x1400124E8 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x1400126B8 (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140014150 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@@PEAX@Z @ 0x140030E40 (-wil_details_SetEnabledAndHasNotificationStateCallback@@YAHPEATwil_details_FeaturePropertyCache@.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x140061240 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 */

char __fastcall wil::details::IsFeatureConfigured(struct wil_FeatureState *a1, int a2, __int64 a3, unsigned int a4)
{
  volatile signed __int32 *v4; // rbx
  int v7; // eax
  __int64 v8; // rdi
  char v9; // r12
  int *v10; // rsi
  BOOL v11; // ebp
  int FeatureState; // ebp
  __int64 v13; // r8
  unsigned int v14; // r10d
  int v15; // eax
  char v16; // si
  signed __int32 v17; // ebp
  rsize_t v18; // rdx
  void (*v19)(struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **, void (*)(void *), void *); // rax
  __int64 v21; // r14
  unsigned int v22; // r9d
  int v23; // r10d
  __int64 v24; // r11
  unsigned int v25; // edx
  HANDLE ProcessHeap; // rax
  volatile signed __int32 v27; // [rsp+30h] [rbp-198h] BYREF
  int v28; // [rsp+34h] [rbp-194h] BYREF
  int Source; // [rsp+38h] [rbp-190h] BYREF
  volatile signed __int32 *v30; // [rsp+40h] [rbp-188h]
  _BYTE v31[24]; // [rsp+50h] [rbp-178h] BYREF
  __int64 v32; // [rsp+68h] [rbp-160h]
  __int64 v33; // [rsp+70h] [rbp-158h]
  LPVOID lpMem; // [rsp+88h] [rbp-140h]
  int v35; // [rsp+A0h] [rbp-128h]
  char v36[208]; // [rsp+B0h] [rbp-118h] BYREF

  v4 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( !a4 )
    v4 = (volatile signed __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v7 = *v4 & 3;
  if ( v7 == 1 )
    return 0;
  v8 = 1LL;
  v28 = 1;
  if ( v7 )
  {
    v9 = 0;
    v10 = 0LL;
  }
  else
  {
    v9 = 1;
    v10 = &v28;
  }
  v11 = (_BYTE)a3 != 0;
  if ( v10 )
    *v10 = 0;
  if ( g_wil_details_preventOnDemandStagingConfigReads
    || (unsigned int)wil_details_StagingConfig_Load((__int64)v31, a4, a3, v36) )
  {
    goto LABEL_18;
  }
  FeatureState = wil_details_StagingConfig_QueryFeatureState((struct wil_details_StagingConfig *)v31, a1, a2, v11);
  if ( v10 )
  {
    v13 = v32;
    v14 = 0;
    if ( *(_WORD *)(v32 + 4) )
    {
      v21 = v33;
      do
      {
        if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v21 + 12LL * v14)) )
        {
          if ( (*(_BYTE *)(v24 + 4) & 1) != 0 )
            goto LABEL_44;
          v25 = 0;
          if ( !v22 )
            goto LABEL_44;
          while ( v25 == v23 || *(_DWORD *)v24 != *(_DWORD *)(v21 + 12LL * v25) )
          {
            if ( ++v25 >= v22 )
              goto LABEL_44;
          }
        }
        v14 = v23 + 1;
      }
      while ( v14 < v22 );
    }
    if ( *(_WORD *)(v13 + 6) )
LABEL_44:
      v15 = 1;
    else
      v15 = 0;
    *v10 = v15;
  }
  if ( v35 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
    lpMem = 0LL;
    v32 = 0LL;
  }
  if ( !FeatureState )
LABEL_18:
    v16 = 0;
  else
    v16 = 1;
  if ( v9 )
  {
    if ( v28 )
      v8 = 2LL;
    do
    {
      v27 = *v4;
      v27 = *v4;
      v17 = v27;
    }
    while ( (unsigned int)wil_details_SetEnabledAndHasNotificationStateCallback(
                            (union wil_details_FeaturePropertyCache *)&v27,
                            (void *)v8)
         && v17 != _InterlockedCompareExchange(v4, v27, v17) );
    if ( !v28 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      Source = 0;
      v30 = v4;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1400C15B0, 0x10uLL) )
      {
        if ( (unsigned __int64)Destination >= (unsigned __int64)xmmword_1400C15C0 )
          v18 = 0LL;
        else
          v18 = xmmword_1400C15C0 - (_QWORD)Destination;
        memcpy_s(Destination, v18, &Source, 0x10uLL);
        Destination = (char *)Destination + 16;
      }
      if ( !xmmword_1400C1580 )
      {
        v19 = g_wil_details_internalSubscribeFeatureStateChangeNotification;
        xmmword_1400C1580 = 0LL;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v19 = g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          ((void (__fastcall *)(void *, __int64 (__fastcall *)(), char *))v19)(
            &xmmword_1400C1580,
            lambda_42ed7cb8e6cd03c5242b9a63c40e80d6_::_lambda_invoker_cdecl_,
            &wil::details::g_enabledStateManager);
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  return v16;
}
