/*
 * XREFs of ?ToggleFriendlyDates@@YAXXZ @ 0x1801D03CC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CB500 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18005E080 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18005E0A4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180065CB8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1801054B0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x1801BFFA8 (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801CCCE8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804E6FF8 (BroadcastAdvancedSettingChangeAsync.c)
 */

void ToggleFriendlyDates(void)
{
  bool v0; // dl
  BOOL v1; // edi
  int v2; // eax
  int v3; // ebx
  int v4[2]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v6[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v7; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v9; // [rsp+60h] [rbp+8h] BYREF

  v6[0] = retaddr;
  v6[2] = "ColumnToggleFriendlyDateOption";
  v6[1] = "shell\\inc\\friendlydates.h";
  v7 = 26;
  if ( wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v4, v0);
    v1 = ShouldUseFriendlyDates() == 0;
    v2 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FriendlyDates",
           v1);
    v3 = v2;
    if ( v2 >= 0 )
    {
      BroadcastAdvancedSettingChangeAsync();
      v9 = v1;
      FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>((__int64)&v9);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D,
        (__int64)"shell\\inc\\friendlydates.h",
        (const char *)(unsigned int)v2);
    }
    if ( v3 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v3,
        (__int64)v4,
        (struct wil::ThreadErrorContext *)0xD121C2,
        (__int64)v6);
    if ( *(_QWORD *)v4 )
      *(_DWORD *)(*(_QWORD *)v4 + 16LL) = v5;
  }
}
