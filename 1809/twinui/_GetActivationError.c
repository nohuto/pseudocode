/*
 * XREFs of _GetActivationError @ 0x180106E1C
 * Callers:
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180105FF0 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800A6858 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800FFFCC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_AlwaysShowActivationError@@@.c)
 *     ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x180105ED8 (-IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z.c)
 *     ?IsCodeIntegrityError@@YA_NJ@Z @ 0x180105F74 (-IsCodeIntegrityError@@YA_NJ@Z.c)
 *     ?IsRunningWdagContainer@@YA_NXZ @ 0x180105FC0 (-IsRunningWdagContainer@@YA_NXZ.c)
 */

__int64 __fastcall GetActivationError(int a1, int a2, const WCHAR *a3, _QWORD *a4)
{
  int v7; // ebx
  void *v8; // rax
  unsigned int v9; // esi
  __int64 v10; // r15
  const WCHAR *v11; // r8
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rsi
  const WCHAR *v15; // r8
  int v16; // eax
  int v18; // [rsp+30h] [rbp-10h] BYREF
  __int16 v19; // [rsp+34h] [rbp-Ch]
  int v21; // [rsp+98h] [rbp+58h] BYREF
  __int16 v22; // [rsp+9Ch] [rbp+5Ch]

  *a4 = 0LL;
  v7 = -2147467259;
  if ( IsCodeIntegrityError(a1) && IsRunningWdagContainer() )
  {
    v21 = 0;
    v7 = 0;
    PolicyManager_GetPolicyInt(L"AppHVSI", L"SaveFilesToHost", &v21);
    v8 = &unk_1805A6150;
    if ( !v21 )
      v8 = &unk_1805A60D0;
    *a4 = v8;
  }
  if ( IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(a1) )
  {
    v7 = 0;
    *a4 = &unk_1805A1090;
  }
  v9 = 0;
  if ( v7 < 0 )
  {
    do
    {
      if ( v9 >= 0x55 )
        break;
      v10 = 120LL * v9;
      if ( *(_DWORD *)((char *)&unk_1805A1110 + v10) == a1 )
      {
        v11 = *(const WCHAR **)((char *)&unk_1805A1110 + v10 + 8);
        if ( !v11 || a3 && CompareStringOrdinal(a3, -1, v11, -1, 1) == 2 )
        {
          v12 = *(_DWORD *)((char *)&unk_1805A1110 + v10 + 4);
          if ( !v12 || a2 == v12 )
          {
            v7 = 0;
            *a4 = (char *)&unk_1805A1110 + v10;
          }
        }
      }
      ++v9;
    }
    while ( v7 < 0 );
    if ( v7 < 0 )
    {
      if ( (a1 & 0xF000) == 0x8000 && (a1 & 0x1FFF0000) == 0x3F0000 && a1 < 0 )
      {
        v13 = 0;
        do
        {
          if ( v13 >= 0x55 )
            break;
          v14 = 120LL * v13;
          if ( *(_DWORD *)((char *)&unk_1805A1110 + v14) == -2143322111 )
          {
            v15 = *(const WCHAR **)((char *)&unk_1805A1110 + v14 + 8);
            if ( !v15 || a3 && CompareStringOrdinal(a3, -1, v15, -1, 1) == 2 )
            {
              v16 = *(_DWORD *)((char *)&unk_1805A1110 + v14 + 4);
              if ( !v16 || a2 == v16 )
              {
                v7 = 0;
                *a4 = (char *)&unk_1805A1110 + v14;
              }
            }
          }
          ++v13;
        }
        while ( v7 < 0 );
      }
      if ( v7 < 0 )
      {
        if ( (`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
          wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetCachedFeatureEnabledState((__int64)&unk_1805A1110);
        v21 = 0;
        v18 = 0;
        LOBYTE(v22) = 1;
        v19 = v22;
        wil::details::ReportUsageToService(
          (__int64)&`wil::Feature<__WilFeatureTraits_Feature_AlwaysShowActivationError>::GetFeaturePropertyCache'::`2'::data,
          7414853LL,
          (const struct FEATURE_LOGGED_TRAITS *)&v18,
          0,
          3);
      }
    }
  }
  return (unsigned int)v7;
}
