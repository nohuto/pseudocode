/*
 * XREFs of ?get_IsApplicable@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x18002B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details@wil@@QEAA_NXZ @ 0x180037DE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_2107_32863737@@@details.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::get_IsApplicable(
        SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting *this,
        unsigned __int8 *a2)
{
  char v3; // al
  int v4; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_2107_32863737>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_2107_32863737>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection(&stru_18039A330);
    v3 = HIBYTE(word_18039A328);
    v4 = (int)dword_18039A3A0;
    if ( (int)dword_18039A3A0 < 0 )
      v3 = 1;
    HIBYTE(word_18039A328) = v3;
    LeaveCriticalSection(&stru_18039A330);
    if ( v4 < 0 )
    {
      if ( v4 != -2147483638 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7B0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v4);
    }
    else if ( (__int64)(*((_QWORD *)&xmmword_18039A3F0 + 1) - xmmword_18039A3F0) >> 7 )
    {
      goto LABEL_10;
    }
  }
  else if ( (__int64)(*((_QWORD *)&xmmword_18039A3F0 + 1) - xmmword_18039A3F0) >> 7 )
  {
LABEL_10:
    *a2 = 1;
  }
  return 0LL;
}
