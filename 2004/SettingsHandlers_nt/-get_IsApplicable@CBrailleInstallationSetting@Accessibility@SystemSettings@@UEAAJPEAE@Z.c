/*
 * XREFs of ?get_IsApplicable@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        bool *a2)
{
  char v3; // al
  int v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int32 v7; // ett
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    _m_prefetchw(&dword_18039A3AC);
    v5 = dword_18039A3AC;
    do
    {
      v7 = v5;
      v5 = _InterlockedCompareExchange(&dword_18039A3AC, v5, v5);
    }
    while ( v7 != v5 );
    goto LABEL_12;
  }
  EnterCriticalSection(&stru_18039A330);
  v3 = HIBYTE(word_18039A328);
  v4 = (int)dword_18039A3A0;
  if ( (int)dword_18039A3A0 < 0 )
    v3 = 1;
  HIBYTE(word_18039A328) = v3;
  LeaveCriticalSection(&stru_18039A330);
  if ( v4 >= 0 )
  {
    _m_prefetchw(&dword_18039A3AC);
    v5 = dword_18039A3AC;
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange(&dword_18039A3AC, v5, v5);
    }
    while ( v6 != v5 );
LABEL_12:
    *a2 = v5 == 0;
    return 0LL;
  }
  if ( v4 != -2147483638 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x69F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
