/*
 * XREFs of ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180014050
 * Callers:
 *     ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x180013EA0 (-wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18007E6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180014810 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall wil_details_StagingConfig_Load(
        wil_details_StagingConfig *config,
        wil_FeatureStore store,
        unsigned __int64 buffer,
        char *a4)
{
  const __WIL__WNF_TYPE_ID *v7; // rdx
  const void *v8; // r8
  int v9; // edi
  unsigned __int64 v10; // r13
  char *v11; // r15
  __WIL__WNF_STATE_NAME v12; // rax
  char *v13; // rbx
  SIZE_T v14; // r14
  int v15; // eax
  unsigned int v16; // r12d
  const __WIL__WNF_TYPE_ID *v17; // r8
  wil_details_StagingConfigFeature *v18; // rdx
  __int64 result; // rax
  unsigned __int64 v20; // rax
  HANDLE ProcessHeap; // rax
  HANDLE v22; // rax
  const __WIL__WNF_TYPE_ID *v23; // rdx
  const void *v24; // r8
  __int64 v25; // r10
  const __WIL__WNF_TYPE_ID *v26; // rdx
  unsigned int v27; // r9d
  __WIL__WNF_STATE_NAME v28; // rax
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  HANDLE v32; // rax
  unsigned int size; // [rsp+30h] [rbp-30h] BYREF
  unsigned int updateChangeStamp; // [rsp+34h] [rbp-2Ch] BYREF
  char *updateSize; // [rsp+38h] [rbp-28h] BYREF
  __WIL__WNF_STATE_NAME stateUpdatedThisSession; // [rsp+40h] [rbp-20h] BYREF
  __WIL__WNF_STATE_NAME state; // [rsp+48h] [rbp-18h] BYREF

  stateUpdatedThisSession.Data[0] = store;
  updateSize = a4;
  memset_0(&config->readChangeStamp, 0, 0x50uLL);
  v9 = 0;
  config->store = store;
  config->forUpdate = 0;
  v10 = 200LL;
  v11 = 0LL;
  v12 = _WIL_WNF_WIL_USER_FEATURE_STORE;
  v13 = 0LL;
  v14 = -(__int64)(a4 != 0LL) & 0xC8;
  if ( !stateUpdatedThisSession.Data[0] )
    v12 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE;
  state = v12;
  size = a4 != 0LL ? 0xC8 : 0;
  v15 = wil_details_NtQueryWnfStateData(&state, v7, v8, &config->readChangeStamp, a4, &size);
  v16 = v15;
  if ( !v15 )
  {
    v13 = updateSize;
    if ( !updateSize )
      goto LABEL_15;
  }
  while ( v15 == -1073741789 )
  {
LABEL_15:
    if ( v14 < 0xC8 )
      v14 = 200LL;
    v20 = v14;
    v14 = size;
    if ( v20 >= size )
      v14 = v20;
    if ( v14 < 0x10 )
      v14 = 16LL;
    if ( v11 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
    }
    v22 = GetProcessHeap();
    v11 = (char *)HeapAlloc(v22, 0, v14);
    if ( !v11 )
      return 3221225626LL;
    size = v14;
    v15 = wil_details_NtQueryWnfStateData(&state, v23, v24, &config->readChangeStamp, v11, &size);
    v16 = v15;
    v13 = v11;
  }
  if ( v16 || !v13 )
  {
    if ( v11 )
    {
      v32 = GetProcessHeap();
      HeapFree(v32, 0, v11);
    }
    return v16;
  }
  else
  {
    v17 = (const __WIL__WNF_TYPE_ID *)size;
    if ( size > 4 )
      config->readVersion = *v13;
    if ( (unsigned int)v17 >= 0x10
      && config->readVersion == 2
      && *((_WORD *)v13 + 1) >= 0x10u
      && (v25 = *((unsigned __int16 *)v13 + 2),
          v26 = (const __WIL__WNF_TYPE_ID *)(*((unsigned __int16 *)v13 + 1)
                                           + 16LL * *((unsigned __int16 *)v13 + 3)
                                           + 12 * v25),
          v17 >= v26) )
    {
      updateChangeStamp = 0;
      v27 = 0;
      if ( (_WORD)v25 )
      {
        v28 = _WIL_WNF_WIL_USER_FEATURE_STORE_MODIFIED;
        if ( !stateUpdatedThisSession.Data[0] )
          v28 = _WIL_WNF_WIL_MACHINE_FEATURE_STORE_MODIFIED;
        stateUpdatedThisSession = v28;
        LODWORD(updateSize) = 0;
        wil_details_NtQueryWnfStateData(
          &stateUpdatedThisSession,
          v26,
          v17,
          &updateChangeStamp,
          0LL,
          (unsigned int *)&updateSize);
        LODWORD(v17) = size;
        v27 = updateChangeStamp;
      }
      config->header = (wil_details_StagingConfigHeader *)v13;
      config->features = (wil_details_StagingConfigFeature *)(v13 + 16);
      config->triggers = (wil_details_StagingConfigUsageTrigger *)&v13[12 * *((unsigned __int16 *)v13 + 2) + 16];
      config->changedInSession = v27 != 0;
      if ( *v13 == 2 && (unsigned __int8)v13[1] < 2u )
      {
        v29 = 16 * *((unsigned __int16 *)v13 + 3);
        v30 = 3 * *((unsigned __int16 *)v13 + 2);
        v31 = *((unsigned __int16 *)v13 + 1);
        config->modified = 1;
        LODWORD(v17) = v31 + v29 + 4 * v30;
      }
    }
    else
    {
      size = 16;
      *(_QWORD *)v13 = 0LL;
      *((_QWORD *)v13 + 1) = 0LL;
      *((_WORD *)v13 + 1) = 16;
      *v13 = 2;
      v13[1] = 2;
      LODWORD(v17) = size;
      config->header = (wil_details_StagingConfigHeader *)v13;
      v18 = (wil_details_StagingConfigFeature *)&v13[*((unsigned __int16 *)v13 + 1)];
      config->features = v18;
      config->triggers = (wil_details_StagingConfigUsageTrigger *)&v18[*((unsigned __int16 *)v13 + 2)];
    }
    config->bufferSize = (unsigned int)v17;
    if ( v11 )
      v10 = v14;
    config->buffer = v13;
    config->bufferAlloc = v10;
    LOBYTE(v9) = v13 == v11;
    result = 0LL;
    config->bufferOwned = v9;
  }
  return result;
}
