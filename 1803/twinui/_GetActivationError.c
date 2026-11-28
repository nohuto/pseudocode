/*
 * XREFs of _GetActivationError @ 0x18001744C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180017320 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x1800175A8 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800175F0 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003871C (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v7; // edi
  unsigned int v8; // ebx
  __int64 v9; // r15
  void *v11; // rax
  bool v12; // bl
  const WCHAR *v13; // r8
  int v14; // eax
  int v15; // r12d
  unsigned int v16; // ebx
  __int64 v17; // rsi
  const WCHAR *v18; // r8
  int v19; // eax
  int v20; // [rsp+30h] [rbp-10h] BYREF
  __int16 v21; // [rsp+34h] [rbp-Ch]
  BOOL isProcessInIsolatedContainer; // [rsp+80h] [rbp+40h] BYREF
  int v23; // [rsp+88h] [rbp+48h]
  HKEY phkResult; // [rsp+98h] [rbp+58h] BYREF

  v23 = a2;
  *a4 = 0LL;
  v7 = -2147467259;
  if ( IsCodeIntegrityError(a1)
    && IsProcessInIsolatedContainer(&isProcessInIsolatedContainer) >= 0
    && isProcessInIsolatedContainer )
  {
    isProcessInIsolatedContainer = 0;
    v7 = 0;
    PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &isProcessInIsolatedContainer);
    v11 = &unk_180553E10;
    if ( !isProcessInIsolatedContainer )
      v11 = &unk_180553D90;
    *a4 = v11;
  }
  isProcessInIsolatedContainer = 4168;
  if ( a1 == -2147023636
    && !RegCreateKeyW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\Explorer", &phkResult) )
  {
    v12 = RegQueryValueExW(phkResult, L"AdminInfoUrl", 0LL, 0LL, &Data, (LPDWORD)&isProcessInIsolatedContainer) == 0;
    RegCloseKey(phkResult);
    if ( v12 )
    {
      v7 = 0;
      *a4 = &unk_18054F090;
    }
  }
  v8 = 0;
  if ( v7 < 0 )
  {
    do
    {
      if ( v8 >= 0x50 )
        break;
      v9 = 120LL * v8;
      if ( *(_DWORD *)((char *)&unk_18054F110 + v9) == a1 )
      {
        v13 = *(const WCHAR **)((char *)&unk_18054F110 + v9 + 8);
        if ( !v13 || a3 && CompareStringOrdinal(a3, -1, v13, -1, 1) == 2 )
        {
          v14 = *(_DWORD *)((char *)&unk_18054F110 + v9 + 4);
          if ( !v14 || v23 == v14 )
          {
            v7 = 0;
            *a4 = (char *)&unk_18054F110 + v9;
          }
        }
      }
      ++v8;
    }
    while ( v7 < 0 );
    if ( v7 < 0 )
    {
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        v15 = v23;
        v16 = 0;
        do
        {
          if ( v16 >= 0x50 )
            break;
          v17 = 120LL * v16;
          if ( *(_DWORD *)((char *)&unk_18054F110 + v17) == -2143322111 )
          {
            v18 = *(const WCHAR **)((char *)&unk_18054F110 + v17 + 8);
            if ( !v18 || a3 && CompareStringOrdinal(a3, -1, v18, -1, 1) == 2 )
            {
              v19 = *(_DWORD *)((char *)&unk_18054F110 + v17 + 4);
              if ( !v19 || v15 == v19 )
              {
                v7 = 0;
                *a4 = (char *)&unk_18054F110 + v17;
              }
            }
          }
          ++v16;
        }
        while ( v7 < 0 );
      }
      if ( v7 < 0 )
      {
        if ( (`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState(
            &unk_18054F110,
            1LL);
        LODWORD(phkResult) = 0;
        v20 = 0;
        BYTE4(phkResult) = 1;
        v21 = WORD2(phkResult);
        wil_details_FeaturePropertyCache_ReportUsageToService(
          &`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
          7414853LL,
          &v20,
          0LL,
          3);
      }
    }
  }
  return (unsigned int)v7;
}
