/*
 * XREFs of ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x180160994
 * Callers:
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18016086C (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 * Callees:
 *     ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x1801599C4 (-Instance@PenSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z @ 0x1801606F0 (-PenButtonCustomizationSettingChanged_@PenSettingsTelemetry@@QEAAXPEBG0K0K@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180160A48 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 */

void __fastcall PenSettingsTelemetry::LogPenSettingsTelemetryLongPress(
        const WCHAR *a1,
        struct SystemSettings::PenSettings::PenSettingsCache *a2)
{
  const WCHAR *v3; // rdi
  const WCHAR *v5; // rax
  const unsigned __int16 *LastPathSegment; // rax
  const unsigned __int16 *v7; // rbx
  _DWORD *v8; // rcx
  PenSettingsTelemetry *v9; // rcx

  v3 = (const WCHAR *)*((_QWORD *)a2 + 9);
  if ( (*((_DWORD *)a2 + 16) & 0xFFFFFFFA) == 0 )
  {
    v5 = &pszDefault;
    if ( *((_DWORD *)a2 + 16) == 5 )
      v5 = (const WCHAR *)*((_QWORD *)a2 + 9);
    v3 = v5;
  }
  LastPathSegment = wil::FindLastPathSegment(v3, (const unsigned __int16 *)a2);
  v7 = LastPathSegment;
  if ( !LastPathSegment || !*LastPathSegment )
    v7 = (const unsigned __int16 *)v3;
  v8 = (_DWORD *)*((_QWORD *)PenSettingsTelemetry::Instance() + 1);
  if ( v8 )
  {
    if ( *v8 )
    {
      PenSettingsTelemetry::Instance();
      PenSettingsTelemetry::PenButtonCustomizationSettingChanged_(
        v9,
        (const WCHAR *)L"LongPress",
        a1,
        *((_DWORD *)a2 + 16),
        v7,
        2u);
    }
  }
}
