/*
 * XREFs of ?ToggleFriendlyDates@@YAXXZ @ 0x1801D0BCC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801CBD00 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?ShouldUseFriendlyDates@@YA_NXZ @ 0x18002EB74 (-ShouldUseFriendlyDates@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ @ 0x18002EB98 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_FriendlyDates@@@wil@@SA_NXZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18007A068 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180105038 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z @ 0x1801C0748 (--$ToggleFriendlyDateOption@_N@FolderOptionsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801CD4E8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     BroadcastAdvancedSettingChangeAsync @ 0x1804E75A8 (BroadcastAdvancedSettingChangeAsync.c)
 */

void ToggleFriendlyDates(void)
{
  BOOL v0; // edi
  int v1; // eax
  int v2; // ebx
  int v3[2]; // [rsp+20h] [rbp-38h] BYREF
  int v4; // [rsp+2Ch] [rbp-2Ch]
  _QWORD v5[3]; // [rsp+30h] [rbp-28h] BYREF
  __int16 v6; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  bool v8; // [rsp+60h] [rbp+8h] BYREF

  v5[0] = retaddr;
  v5[2] = "ColumnToggleFriendlyDateOption";
  v5[1] = "shell\\inc\\friendlydates.h";
  v6 = 26;
  if ( wil::Feature<__WilFeatureTraits_Feature_FriendlyDates>::__private_IsEnabled() )
  {
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v3);
    v0 = ShouldUseFriendlyDates() == 0;
    v1 = SHRegSetBOOL(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"FriendlyDates",
           v0);
    v2 = v1;
    if ( v1 >= 0 )
    {
      BroadcastAdvancedSettingChangeAsync();
      v8 = v0;
      FolderOptionsTelemetry::ToggleFriendlyDateOption<bool>((__int64)&v8);
      v2 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D,
        (__int64)"shell\\inc\\friendlydates.h",
        (const char *)(unsigned int)v1);
    }
    if ( v2 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v2,
        (__int64)v3,
        (struct wil::ThreadErrorContext *)0xD121C2,
        (__int64)v5);
    if ( *(_QWORD *)v3 )
      *(_DWORD *)(*(_QWORD *)v3 + 16LL) = v4;
  }
}
