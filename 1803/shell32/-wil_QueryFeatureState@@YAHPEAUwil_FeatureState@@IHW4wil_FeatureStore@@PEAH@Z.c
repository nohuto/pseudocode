/*
 * XREFs of ?wil_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHW4wil_FeatureStore@@PEAH@Z @ 0x1800525C0
 * Callers:
 *     ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z @ 0x1800523BC (-IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@@Z.c)
 * Callees:
 *     ?wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureState@@IH@Z @ 0x1800526D0 (-wil_details_StagingConfig_QueryFeatureState@@YAHPEAUwil_details_StagingConfig@@PEAUwil_FeatureS.c)
 *     ?wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z @ 0x180052764 (-wil_details_StagingConfig_Load@@YAJPEAUwil_details_StagingConfig@@W4wil_FeatureStore@@_KPEAXH@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z @ 0x180161594 (-wil_HasFeatureTestState@@YAHIPEAW4wil_FeatureEnabledState@@@Z.c)
 *     ?wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestState@@@Z @ 0x1801615C4 (-wil_details_HasTestState@@YAHIW4wil_details_FeatureTestStateKind@@PEAUwil_details_FeatureTestSt.c)
 *     ?wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z @ 0x180161778 (-wil_details_StagingConfigFeature_HasUniqueState@@YAHPEBUwil_details_StagingConfigFeature@@@Z.c)
 *     ?wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z @ 0x1801617B0 (-wil_details_StagingConfig_AreAnyFeaturesConfigured@@YAHPEAUwil_details_StagingConfig@@@Z.c)
 */

__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, int *a5)
{
  struct wil_details_StagingConfig *v5; // r14
  int v6; // r15d
  unsigned int FeatureState; // edi
  __int64 v10; // r11
  unsigned int v11; // r8d
  int v12; // eax
  __int64 v14; // r14
  int v15; // r8d
  unsigned int v16; // r9d
  __int64 v17; // r10
  unsigned int v18; // edx
  HANDLE ProcessHeap; // rax
  int HasTestState; // eax
  char v21; // dl
  int v22; // r8d
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v24[16]; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-B8h]
  _BYTE v26[24]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  LPVOID lpMem; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+B0h] [rbp-50h]
  _BYTE v31[208]; // [rsp+C0h] [rbp-40h] BYREF

  v5 = g_wil_details_stagingConfigForUser;
  v6 = a3;
  if ( !a4 )
    v5 = g_wil_details_stagingConfigForMachine;
  FeatureState = 0;
  if ( v5 )
  {
    if ( a5 )
      *a5 = wil_details_StagingConfig_AreAnyFeaturesConfigured(v5);
    FeatureState = wil_details_StagingConfig_QueryFeatureState(v5, (struct wil_FeatureState *)a1, a2, v6);
  }
  else
  {
    if ( a5 )
      *a5 = 0;
    if ( !g_wil_details_preventOnDemandStagingConfigReads
      && !(unsigned int)wil_details_StagingConfig_Load(v26, a4, a3, v31) )
    {
      FeatureState = wil_details_StagingConfig_QueryFeatureState(
                       (struct wil_details_StagingConfig *)v26,
                       (struct wil_FeatureState *)a1,
                       a2,
                       v6);
      if ( a5 )
      {
        v10 = v27;
        v11 = 0;
        if ( *(_WORD *)(v27 + 4) )
        {
          v14 = v28;
          do
          {
            if ( (unsigned int)wil_details_StagingConfigFeature_HasUniqueState((const struct wil_details_StagingConfigFeature *)(v14 + 12LL * v11)) )
            {
              if ( (*(_BYTE *)(v17 + 4) & 1) != 0 )
                goto LABEL_16;
              v18 = 0;
              if ( !v16 )
                goto LABEL_16;
              while ( v18 == v15 || *(_DWORD *)v17 != *(_DWORD *)(v14 + 12LL * v18) )
              {
                if ( ++v18 >= v16 )
                  goto LABEL_16;
              }
            }
            v11 = v15 + 1;
          }
          while ( v11 < v16 );
        }
        v12 = 0;
        if ( *(_WORD *)(v10 + 6) )
LABEL_16:
          v12 = 1;
        *a5 = v12;
      }
      if ( v30 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
    }
  }
  if ( g_wil_details_testStates )
  {
    if ( (unsigned int)wil_HasFeatureTestState(a2, (enum wil_FeatureEnabledState *)&v23) )
    {
      if ( !FeatureState )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *(_DWORD *)a1 = v23;
    }
    HasTestState = wil_details_HasTestState(a2, 1LL, v24);
    v21 = HasTestState != 0 ? v24[12] : 0;
    v22 = HasTestState != 0 ? v25 : 0;
    if ( HasTestState )
    {
      if ( !FeatureState )
      {
        *(_QWORD *)a1 = 0LL;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_QWORD *)(a1 + 16) = 0LL;
        FeatureState = 1;
      }
      *(_BYTE *)(a1 + 4) = v21;
      *(_DWORD *)(a1 + 12) = v22;
    }
  }
  return FeatureState;
}
