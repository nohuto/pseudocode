/*
 * XREFs of ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801C8070
 * Callers:
 *     ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C83AC (-LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSetting.c)
 * Callees:
 *     atexit @ 0x1800190A8 (atexit.c)
 *     ?IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z @ 0x18005AC88 (-IsEnabled@PenSettingsTelemetry@@SA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1801C21E0 (--1Completer@-$static_lazy@VPenSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801C8408 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 */

void __fastcall PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long &>(
        __int64 a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        const unsigned __int16 **a4,
        unsigned int *a5)
{
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  _RTL_RUN_ONCE *v9; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  __int64 fPending; // [rsp+60h] [rbp+8h] BYREF

  fPending = a1;
  if ( PenSettingsTelemetry::IsEnabled() )
  {
    Context = 0LL;
    if ( InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context) )
    {
      if ( (_DWORD)fPending )
      {
        v9 = &`PenSettingsTelemetry::Instance'::`2'::wrapper;
        Context = &qword_18046D3C0;
        qword_18046D3C0 = (__int64)&PersonalizeSettingsLogging::`vftable';
        atexit(lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
        v10 = 0;
        wil::details::static_lazy<PenSettingsTelemetry>::Completer::~Completer((__int64)&v9);
      }
    }
    PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
      (PenSettingsTelemetry *)*a5,
      L"SingleClick",
      *a2,
      *a3,
      *a4,
      *a5);
  }
}
