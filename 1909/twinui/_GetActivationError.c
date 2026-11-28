/*
 * XREFs of _GetActivationError @ 0x180128CA8
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180127E50 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800368C4 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180121E7C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180127D2C (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180127DC8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180127E14 (-IsRunningWdagContainer@@YA_NXZ.c)
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v8; // ebx
  void *v9; // rax
  unsigned int v10; // esi
  __int64 v11; // r15
  const WCHAR *v12; // r8
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // rsi
  const WCHAR *v16; // r8
  int v17; // eax
  int v19; // [rsp+30h] [rbp-38h] BYREF
  __int16 v20; // [rsp+34h] [rbp-34h]
  int v21; // [rsp+88h] [rbp+20h] BYREF
  __int16 v22; // [rsp+8Ch] [rbp+24h]

  *a4 = 0LL;
  v8 = -2147467259;
  if ( IsCodeIntegrityError(a1) && IsRunningWdagContainer() )
  {
    v21 = 0;
    v8 = 0;
    PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v21);
    v9 = &unk_1805CE260;
    if ( !v21 )
      v9 = &unk_1805CE1E0;
    *a4 = v9;
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
  {
    v8 = 0;
    *a4 = &unk_1805C9090;
  }
  v10 = 0;
  if ( v8 < 0 )
  {
    do
    {
      if ( v10 >= 0x55 )
        break;
      v11 = 120LL * v10;
      if ( *(_DWORD *)((char *)&unk_1805C9110 + v11) == a1 )
      {
        v12 = *(const WCHAR **)((char *)&unk_1805C9110 + v11 + 8);
        if ( !v12 || a3 && CompareStringOrdinal(a3, -1, v12, -1, 1) == 2 )
        {
          v13 = *(_DWORD *)((char *)&unk_1805C9110 + v11 + 4);
          if ( !v13 || a2 == v13 )
          {
            v8 = 0;
            *a4 = (char *)&unk_1805C9110 + v11;
          }
        }
      }
      ++v10;
    }
    while ( v8 < 0 );
    if ( v8 < 0 )
    {
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        v14 = 0;
        do
        {
          if ( v14 >= 0x55 )
            break;
          v15 = 120LL * v14;
          if ( *(_DWORD *)((char *)&unk_1805C9110 + v15) == -2143322111 )
          {
            v16 = *(const WCHAR **)((char *)&unk_1805C9110 + v15 + 8);
            if ( !v16 || a3 && CompareStringOrdinal(a3, -1, v16, -1, 1) == 2 )
            {
              v17 = *(_DWORD *)((char *)&unk_1805C9110 + v15 + 4);
              if ( !v17 || a2 == v17 )
              {
                v8 = 0;
                *a4 = (char *)&unk_1805C9110 + v15;
              }
            }
          }
          ++v14;
        }
        while ( v8 < 0 );
      }
      if ( v8 < 0 )
      {
        if ( (`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState((__int64)&unk_1805C9110);
        v21 = 0;
        v19 = 0;
        LOBYTE(v22) = 1;
        v20 = v22;
        wil_details_FeaturePropertyCache_ReportUsageToService(
          (unsigned int *)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
          0x712445u,
          (const struct FEATURE_LOGGED_TRAITS *)&v19,
          0,
          3);
      }
    }
  }
  return (unsigned int)v8;
}
