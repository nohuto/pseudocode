/*
 * XREFs of ?LogPenSettingsTelemetrySingleClick@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C83AC
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801C82B4 (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 * Callees:
 *     ??$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQEBGAEAPEBGAEAI$$QEAPEBGAEAK@Z @ 0x1801C8070 (--$PenButtonCustomizationSettingChanged@AEBQEBGAEAPEBGAEAIPEBGAEAK@PenSettingsTelemetry@@SAXAEBQ.c)
 *     _anonymous_namespace_::GetNameFromPath @ 0x1801C8290 (_anonymous_namespace_--GetNameFromPath.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetrySingleClick(
        const unsigned __int16 *a1,
        struct SystemSettings::PenSettings::PenSettingsCache *a2)
{
  bool v2; // cc
  const WCHAR *v3; // rcx
  __int64 v5; // rcx
  const unsigned __int16 *v6; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  const WCHAR *NameFromPath; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v2 = *(_DWORD *)a2 <= 1u;
  v3 = &PreviousValue;
  v7 = 2;
  if ( !v2 )
    v3 = (const WCHAR *)*((_QWORD *)a2 + 1);
  if ( *(_DWORD *)a2 == 5 )
    v7 = *((_DWORD *)a2 + 8);
  NameFromPath = anonymous_namespace_::GetNameFromPath(v3, (const unsigned __int16 *)a2);
  PenSettingsTelemetry::PenButtonCustomizationSettingChanged<unsigned short const * const &,unsigned short const * &,unsigned int &,unsigned short const *,unsigned long &>(
    v5,
    &v6,
    (unsigned int *)a2,
    (const unsigned __int16 **)&NameFromPath,
    &v7);
}
