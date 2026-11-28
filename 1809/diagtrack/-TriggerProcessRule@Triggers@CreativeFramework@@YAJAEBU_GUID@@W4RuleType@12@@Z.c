/*
 * XREFs of ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x180261A4C
 * Callers:
 *     ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180250180 (-Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802619EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180261BE4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180261C14 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CreativeFramework::Triggers::TriggerProcessRule(const GUID *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  LPWSTR v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  LPWSTR v9; // rsi
  wchar_t *v10; // rdi
  DWORD v11; // ecx
  unsigned __int32 v12; // ebx
  LPWSTR lpsz; // [rsp+30h] [rbp-39h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-31h]
  __int64 v16; // [rsp+40h] [rbp-29h]
  OLECHAR sz[40]; // [rsp+50h] [rbp-19h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService((__int64)a1, a2, a3);
  if ( StringFromGUID2(a1, sz, 40) <= 0 )
    return 2147942487LL;
  lpsz = sz;
  v16 = -1LL;
  *(_QWORD *)cchLength = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v4 = *(_QWORD *)cchLength;
  v5 = 0LL;
  if ( *(_QWORD *)cchLength )
  {
    v6 = lpsz;
    do
    {
      if ( !wcschr(L"{", v6[v5]) )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    if ( v5 )
    {
      v7 = v4 - v5;
      memmove_0(v6, &v6[v5], 2 * v7 + 2);
      *(_QWORD *)cchLength = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v8 = *(_QWORD *)cchLength;
  if ( *(_QWORD *)cchLength )
  {
    v9 = lpsz;
    v10 = (wchar_t *)&lpsz[*(_QWORD *)cchLength - 1];
    do
    {
      if ( !wcschr(L"}", *v10) )
        break;
      --v10;
      --v8;
    }
    while ( v8 );
    if ( v8 != *(_QWORD *)cchLength )
    {
      v9[v8] = 0;
      *(_QWORD *)cchLength = v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  v11 = cchLength[0];
  lpsz = 0LL;
  v16 = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v12 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, sz, 2 * v11 + 2, 0LL) | 0x10000000;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
  return v12;
}
