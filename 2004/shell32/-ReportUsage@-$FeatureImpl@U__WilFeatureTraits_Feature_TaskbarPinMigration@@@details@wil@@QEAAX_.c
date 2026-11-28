/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124
 * Callers:
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z @ 0x1800035B4 (-FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z.c)
 *     ?FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z @ 0x1800036F8 (-FindPinEntryFromAppId@CPinList@@QEAAPEAVPINENTRY@@PEBG_NPEAH@Z.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180003920 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800752AC (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18031B8A4 (-_RemoveFromTaskbarList@CStartMenuPin@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804713E0 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z @ 0x180472710 (-EnumTombstones@CPinnedList@@UEAAJPEAPEAUIEnumFullIDList@@@Z.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804744C0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180474628 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1804768E0 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180478C08 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180479460 (-s_RemoveDarwinShortcut@CPinnedList@@KAJPEAUIPinnedList3@@PEBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?wil_details_FeatureReporting_RecordUsageInCache@@YA?AUwil_details_RecordUsageResult@@PEAUwil_details_FeatureReportingCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800759A4 (-wil_details_FeatureReporting_RecordUsageInCache@@YA-AUwil_details_RecordUsageResult@@PEAUwil_de.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x180075BC8 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180086B00 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@de.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1801C3708 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
        unsigned int *a1,
        unsigned __int8 a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // esi
  int v5; // r15d
  _DWORD *v6; // r14
  __int64 v7; // rdx
  int v8; // esi
  int v9; // ebx
  unsigned int v10; // eax
  _DWORD *v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rax
  _BYTE v14[8]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v15[24]; // [rsp+58h] [rbp-31h] BYREF
  int v16; // [rsp+70h] [rbp-19h] BYREF
  char v17; // [rsp+74h] [rbp-15h]
  _QWORD v18[2]; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v19; // [rsp+88h] [rbp-1h]
  __int64 v20; // [rsp+8Ch] [rbp+3h]
  int v21; // [rsp+94h] [rbp+Bh]
  __int128 v22; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+A8h] [rbp+1Fh]

  v2 = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v18[0] = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetCachedFeatureEnabledState(
                          a1,
                          v14);
    v2 = v18[0];
  }
  v5 = v4;
  v6 = a1 + 2;
  v7 = v4;
  v8 = (v2 >> 9) & 1;
  v16 = 0;
  v9 = (v2 >> 8) & 1;
  v17 = 3;
  LODWORD(v18[0]) = 3;
  v10 = wil_details_MapReportingKind(3LL, v7);
  v11 = a1 + 2;
  v12 = v10;
  v13 = wil_details_FeatureReporting_RecordUsageInCache(v15, v11, v10, 0LL, 1);
  v22 = *(_OWORD *)v13;
  v23 = *(_QWORD *)(v13 + 16);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(20421490LL, v12, 1LL, v6, &v22);
    if ( v9 )
    {
      v18[1] = 0LL;
      v20 = 0LL;
      v19 = v12;
      v21 = v8;
      ((void (__fastcall *)(__int64, _QWORD, __int64))g_wil_details_recordFeatureUsage)(20421490LL, v12, 1LL);
    }
  }
  else if ( v9 && v12 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(0x1379B72u, v12, v8);
  }
  if ( !(_DWORD)v23 )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x1379B72u,
        (const struct FEATURE_LOGGED_TRAITS *)&v16,
        0LL,
        v5,
        (const enum wil_ReportingKind *)v18,
        0LL,
        0,
        1uLL);
  }
}
