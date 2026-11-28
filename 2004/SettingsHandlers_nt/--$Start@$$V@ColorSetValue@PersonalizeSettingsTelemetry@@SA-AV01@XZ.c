/*
 * XREFs of ??$Start@$$V@ColorSetValue@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180116324
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180114340 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801182E0 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ?StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180110764 (-StartActivity@ColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

PersonalizeSettingsTelemetry::ColorSetValue *__fastcall PersonalizeSettingsTelemetry::ColorSetValue::Start<>(
        PersonalizeSettingsTelemetry::ColorSetValue *this)
{
  char *v1; // rbx
  _QWORD *v3; // rcx

  *((_QWORD *)this + 2) = this;
  v1 = (char *)this + 56;
  *((_QWORD *)this + 5) = (char *)this + 96;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = (char *)this + 56;
  v3 = (_QWORD *)((char *)this + 136);
  v3[18] = 0LL;
  v3[19] = 0LL;
  *(_DWORD *)v1 = 0;
  v1[4] = 0;
  v1[64] = 0;
  *((_DWORD *)v1 + 10) = 0;
  *((_QWORD *)v1 + 6) = "ColorSetValue";
  *((_QWORD *)v1 + 7) = 0LL;
  *((_QWORD *)v1 + 9) = 1LL;
  memset_0(v3, 0, 0x90uLL);
  *((_QWORD *)v1 + 30) = 0LL;
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::ColorSetValue::`vftable';
  *((_QWORD *)this + 38) = 0LL;
  PersonalizeSettingsTelemetry::ColorSetValue::StartActivity(this);
  return this;
}
