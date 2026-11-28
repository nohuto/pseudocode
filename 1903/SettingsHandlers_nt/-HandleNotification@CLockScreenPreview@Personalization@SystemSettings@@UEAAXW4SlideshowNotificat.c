/*
 * XREFs of ?HandleNotification@CLockScreenPreview@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180164E80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800688EC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@wil@@CAX_NW4Rep.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CLockScreenPreview::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  const WCHAR *v6; // rdx

  v3 = a2;
  if ( (_DWORD)a2 )
  {
    wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsageToService(a1, a2, a3);
    if ( v3 != 6 )
      return;
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = L"Value";
  }
  else
  {
    v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 240);
    v6 = (const WCHAR *)&stru_180297C90;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v6, a3);
}
