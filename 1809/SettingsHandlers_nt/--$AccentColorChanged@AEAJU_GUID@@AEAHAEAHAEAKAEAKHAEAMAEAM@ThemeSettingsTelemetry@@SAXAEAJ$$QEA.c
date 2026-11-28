/*
 * XREFs of ??$AccentColorChanged@AEAJU_GUID@@AEAHAEAHAEAKAEAKHAEAMAEAM@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAH2AEAK3$$QEAHAEAM5@Z @ 0x18017EAEC
 * Callers:
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801834B0 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 * Callees:
 *     atexit @ 0x180019678 (atexit.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18005654C (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x180171CD4 (--1Completer@-$static_lazy@VThemeSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z @ 0x18018052C (-AccentColorChanged_@ThemeSettingsTelemetry@@QEAAXJU_GUID@@IIKKHMM@Z.c)
 */

void __fastcall ThemeSettingsTelemetry::AccentColorChanged<long &,_GUID,int &,int &,unsigned long &,unsigned long &,int,float &,float &>(
        int *a1,
        struct _GUID *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        _DWORD *a7,
        float *a8,
        float *a9)
{
  struct _GUID v13; // xmm0
  BOOL fPending; // [rsp+50h] [rbp-38h] BYREF
  LPVOID Context; // [rsp+58h] [rbp-30h] BYREF
  _RTL_RUN_ONCE *v16; // [rsp+60h] [rbp-28h] BYREF
  int v17; // [rsp+68h] [rbp-20h]
  struct _GUID v18; // [rsp+70h] [rbp-18h] BYREF

  if ( ThemeSettingsTelemetry::IsEnabled() )
  {
    v13 = *a2;
    Context = 0LL;
    v18 = v13;
    if ( InitOnceBeginInitialize(&`ThemeSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) )
    {
      if ( fPending )
      {
        v16 = &`ThemeSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_1803EA410;
        qword_1803EA410 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_216a908e562374e75946d2a70ed63b6e_::_lambda_invoker_cdecl_);
        v17 = 0;
        wil::details::static_lazy<ThemeSettingsTelemetry>::Completer::~Completer((__int64)&v16);
      }
    }
    ThemeSettingsTelemetry::AccentColorChanged_(
      (ThemeSettingsTelemetry *)*a5,
      *a1,
      &v18,
      *a3,
      *a4,
      *a5,
      *a6,
      *a7,
      *a8,
      *a9);
  }
}
