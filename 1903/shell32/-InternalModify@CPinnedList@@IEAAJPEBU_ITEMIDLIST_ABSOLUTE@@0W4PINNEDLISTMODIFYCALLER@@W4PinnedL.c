/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180116D24
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x1801179B0 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450090 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x1800129A4 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1800129E4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800394D4 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004226C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ILIsEqual @ 0x1800543A0 (ILIsEqual.c)
 *     SHLogILFromFSIL @ 0x180054990 (SHLogILFromFSIL.c)
 *     ILFree @ 0x18005D9A0 (ILFree.c)
 *     GetPinSourceForPinnedItem @ 0x18005F7C4 (GetPinSourceForPinnedItem.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _GetAppIDFromIDList @ 0x18009CB74 (_GetAppIDFromIDList.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F7DEC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180114D60 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180115410 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180116094 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z @ 0x180116B4C (-GetTimestampFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@W4IDLHID@@PEAU_FILETIME@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1801179FC (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180198E44 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180198EA8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18019A9F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A1B8C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@QEAA@XZ @ 0x1801BC70C (--1-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BC728 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801BFC3C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18044D158 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x18044D188 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x18044D398 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ??_GCBackupLocationManager@@QEAAPEAXI@Z @ 0x18044D40C (--_GCBackupLocationManager@@QEAAPEAXI@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044DCE8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18044E1F0 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044EED4 (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x18044FC40 (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18044FC98 (-IsPlaceholderPin@TaskbarPinHelper@@YA_NPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450840 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z @ 0x180450A3C (-PinnedListPlaceholderProcessed@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG_N@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180450B48 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180450CA0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExplorerUsageTracking@@@wil@@CAX_NW4.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180450D9C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x180451054 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x180451484 (SetPinSourceForPinnedItem.c)
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z @ 0x180451554 (-SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18045192C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsP.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x180452008 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1804521D4 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x180452270 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18045272C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180452D40 (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x180452D94 (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

__int64 __fastcall CPinnedList::InternalModify(
        struct CPinnedList *a1,
        ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        int a5)
{
  __int64 v9; // rdx
  ITEMIDLIST *v10; // rax
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // edi
  __int64 *v16; // r14
  bool v17; // r13
  __int64 v18; // rcx
  int TimestampFromPidl; // eax
  HRESULT BackupLnk; // edi
  LPWSTR *v21; // rbx
  unsigned int v22; // edx
  wil::TraceLoggingProvider *v23; // rax
  __int64 v24; // rax
  const struct _ITEMIDLIST_RELATIVE *v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // rbx
  unsigned __int16 *v28; // r13
  wchar_t *v29; // rdx
  __int64 v30; // rbx
  unsigned __int16 **v31; // r9
  LPWSTR *v32; // rdi
  __int64 v33; // rbx
  __int64 v34; // rax
  LPWSTR *v35; // rax
  LPWSTR *v36; // rbx
  unsigned int v37; // edx
  __int64 v38; // r8
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 v41; // rax
  int v42; // r8d
  __int64 v43; // rdx
  unsigned __int16 **ppv; // [rsp+20h] [rbp-E0h]
  void **p_pv; // [rsp+28h] [rbp-D8h]
  __int64 v47; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v48; // [rsp+40h] [rbp-C0h] BYREF
  void *v49; // [rsp+48h] [rbp-B8h]
  void *v50; // [rsp+50h] [rbp-B0h]
  _BYTE v51[32]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v52[32]; // [rsp+78h] [rbp-88h] BYREF
  void *pv; // [rsp+98h] [rbp-68h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+A0h] [rbp-60h] BYREF
  LPWSTR *ppwsz; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v56[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v57; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-40h]
  wchar_t *Str; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+D0h] [rbp-30h]
  __int64 v61; // [rsp+D8h] [rbp-28h]
  struct _ITEMIDLIST_ABSOLUTE *v62; // [rsp+E0h] [rbp-20h] BYREF
  HDSA hdsa[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v64; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  HSTRING_HEADER hstringHeader; // [rsp+110h] [rbp+10h] BYREF
  __int64 v68; // [rsp+128h] [rbp+28h]
  unsigned __int16 *v69; // [rsp+130h] [rbp+30h] BYREF
  __int64 v70; // [rsp+138h] [rbp+38h]
  __int64 v71; // [rsp+140h] [rbp+40h]
  unsigned __int16 *v72; // [rsp+148h] [rbp+48h] BYREF
  __int64 v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  _BYTE v75[320]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR psz[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR Filename[264]; // [rsp+4B0h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+718h] [rbp+618h]

  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v75);
  v49 = 0LL;
  v50 = 0LL;
  v62 = 0LL;
  if ( a2 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a2, v9);
    v49 = v10;
    if ( v10 )
      a2 = v10;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v11 = (void *)SHLogILFromFSIL((__int64)a3, v9);
    v50 = v11;
    if ( v11 )
      a3 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
  }
  v12 = *(_QWORD *)a1;
  v48 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct CPinnedList *))(v12 + 200))(a1);
  v14 = 0LL;
  v15 = wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &v48,
          v13);
  v47 = 0LL;
  if ( v15 >= 0 )
  {
    v16 = wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
            &v48,
            &SystemTimeAsFileTime);
    if ( &v47 != v16 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
        &v47,
        *v16);
      v14 = v47;
      *v16 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(&SystemTimeAsFileTime);
    if ( !v14 )
      v15 = -2147019873;
  }
  *(_OWORD *)hdsa = 0LL;
  if ( v15 >= 0 && (int)CPinList::Load((IStream **)hdsa, a1) >= 0 )
  {
    pv = 0LL;
    v17 = 0;
    if ( !a2 )
    {
      if ( a3 )
      {
        BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                      a1,
                      psz,
                      260LL);
        if ( BackupLnk < 0 )
        {
LABEL_91:
          ILFree(pv);
          goto LABEL_93;
        }
        v35 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
        v36 = v35;
        if ( v35 )
          *v35 = 0LL;
        else
          v36 = 0LL;
        if ( v36 )
        {
          BackupLnk = SHStrDupW(psz, v36);
          if ( BackupLnk >= 0 )
          {
            BackupLnk = CBackupLocationManager::CreateBackupLnk(
                          (CBackupLocationManager *)v36,
                          a3,
                          (struct _ITEMIDLIST_ABSOLUTE **)&pv);
            if ( BackupLnk >= 0 )
            {
              if ( (int)GetPinSourceForPinnedItem((__int64)a3, &ppwsz) < 0
                || (v38 = (unsigned int)ppwsz, (_DWORD)ppwsz == 6) )
              {
                v38 = 0LL;
              }
              BackupLnk = SetPinSourceForPinnedItem(pv, &pv, v38);
              wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsageToService();
              if ( BackupLnk >= 0 )
              {
                SystemTimeAsFileTime = 0LL;
                BackupLnk = SetPinTimeForPinnedItem(
                              (const struct _ITEMIDLIST_ABSOLUTE *)pv,
                              0LL,
                              (struct _ITEMIDLIST_ABSOLUTE **)&SystemTimeAsFileTime);
                ILFree(pv);
                pv = (void *)SystemTimeAsFileTime;
                SystemTimeAsFileTime = 0LL;
                CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>::~CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>(&SystemTimeAsFileTime);
                if ( BackupLnk >= 0 )
                {
                  BackupLnk = CacheAppIDInIDList(pv, &pv);
                  if ( BackupLnk >= 0 )
                  {
                    appended = CPinList::AppendPidl((CPinList *)hdsa, a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
                    if ( appended < 0 )
                    {
                      BackupLnk = -2147024882;
                    }
                    else
                    {
                      ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
                      PINENTRY::UpdateShellLink(ItemPtr);
                    }
                    if ( BackupLnk >= 0 )
                    {
                      *(_QWORD *)v56 = 0LL;
                      v57 = 0LL;
                      v58 = 0LL;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
                      v41 = *((_QWORD *)a1 + 2);
                      v57 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                      v58 = -1LL;
                      (*(void (__fastcall **)(_QWORD *, void *, unsigned __int16 *))(v41 + 88))(
                        (_QWORD *)a1 + 2,
                        pv,
                        v56);
                      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                        TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v75, *(_QWORD *)v56, Filename, a4);
                      BackupLnk = CPinList::Save((CPinList *)hdsa, a1);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
                    }
                  }
                }
              }
            }
          }
          CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v36, v37);
        }
        else
        {
          BackupLnk = -2147024882;
        }
      }
      else
      {
        BackupLnk = -2147024809;
      }
LABEL_86:
      if ( BackupLnk >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
          &v47,
          0LL);
        if ( !a2 || (v42 = 1, a3) )
          v42 = 0;
        CPinnedList::_DoNotifyPinListChange(a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v42);
      }
      goto LABEL_91;
    }
    if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(a2, (LPCITEMIDLIST)a3)) )
    {
      v17 = 1;
      (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 160LL))(a1);
    }
    wil::Feature<__WilFeatureTraits_Feature_ExplorerUsageTracking>::ReportUsageToService();
    if ( (unsigned __int64)a3 >= 0x10000 )
    {
      SystemTimeAsFileTime = 0LL;
      TimestampFromPidl = GetTimestampFromPidl(a2, -1091633109, &SystemTimeAsFileTime);
      if ( TimestampFromPidl < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B,
          (__int64)"shell\\inc\\pinningtimehelpers.h",
          (const char *)(unsigned int)TimestampFromPidl);
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      }
      BackupLnk = SetPinTimeForPinnedItem(a3, &SystemTimeAsFileTime, &v62);
      if ( BackupLnk < 0 )
        goto LABEL_34;
      a3 = v62;
    }
    if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v18)
      && (unsigned __int64)a3 >= 0x10000 )
    {
      BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                    a1,
                    psz,
                    260LL);
      wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
      v21 = ppwsz;
      if ( ppwsz )
      {
        BackupLnk = SHStrDupW(psz, ppwsz);
        if ( BackupLnk >= 0 )
        {
          ppwsz = 0LL;
          LOBYTE(v58) = 1;
          *(_QWORD *)v56 = &ppwsz;
          v57 = 0LL;
          BackupLnk = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v21, a3, &v57);
          wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v56);
          if ( BackupLnk >= 0 )
          {
            p_pv = &pv;
            LODWORD(ppv) = a5;
            BackupLnk = CPinList::ReplacePidl(hdsa, a1, a2, ppwsz);
          }
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &ppwsz,
            0LL);
        }
        CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v21, v22);
      }
    }
    else
    {
      p_pv = &pv;
      LODWORD(ppv) = a5;
      BackupLnk = CPinList::ReplacePidl(hdsa, a1, a2, a3);
    }
LABEL_34:
    v23 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                         v18,
                                         lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
    if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
    {
      Str = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      if ( !pv
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str),
            v24 = *((_QWORD *)a1 + 2),
            v60 = -1LL,
            v61 = -1LL,
            (*(void (__fastcall **)(_QWORD *, void *, wchar_t **))(v24 + 88))((_QWORD *)a1 + 2, pv, &Str),
            !Str)
        || !*Str )
      {
        SystemTimeAsFileTime = 0LL;
        v26 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>((__int64 *)&SystemTimeAsFileTime);
        if ( CoCreateInstance(
               &CLSID_StartMenuCacheAndAppResolver,
               0LL,
               1u,
               &GUID_de25675a_72de_44b4_9373_05170450c140,
               (LPVOID *)v26) >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
          v60 = -1LL;
          v61 = -1LL;
          GetAppIDFromIDList(*(_QWORD *)&SystemTimeAsFileTime, a2, &Str, 0LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
      }
      if ( TaskbarPinHelper::IsPlaceholderPin((TaskbarPinHelper *)a2, v25) )
      {
        TaskbarPinningTelemetry::PinningActivity::PinnedListPlaceholderProcessed(
          (TaskbarPinningTelemetry::PinningActivity *)v75,
          Str,
          v17);
      }
      else if ( v17 )
      {
        TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v75, Str, a4);
      }
      else
      {
        v27 = 0LL;
        *(_QWORD *)v56 = 0LL;
        v57 = 0LL;
        v28 = 0LL;
        v58 = 0LL;
        v72 = 0LL;
        v73 = 0LL;
        v74 = 0LL;
        v69 = 0LL;
        v70 = 0LL;
        v71 = 0LL;
        wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService();
        v29 = Str;
        if ( Str )
        {
          if ( *Str )
          {
            (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 184LL))(a1);
            v29 = Str;
          }
          if ( v29 && *v29 )
          {
            if ( SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v29, v29) )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
              v70 = -1LL;
              v71 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
              v73 = -1LL;
              v74 = -1LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
              v57 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
              v58 = -1LL;
              TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, v56, &v72, &v69, ppv);
              SystemTimeAsFileTime = 0LL;
              v68 = 0LL;
              Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                &hstringHeader,
                L"Windows.UI.StartScreen.SecondaryTile",
                0x25u,
                0x24u);
              v30 = v68;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
              BackupLnk = RoGetActivationFactory(v30, &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a, &SystemTimeAsFileTime);
              if ( BackupLnk >= 0 )
              {
                ppwsz = 0LL;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
                BackupLnk = (***(__int64 (__fastcall ****)(_FILETIME, GUID *, LPWSTR **))&SystemTimeAsFileTime)(
                              SystemTimeAsFileTime,
                              &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                              &ppwsz);
                if ( BackupLnk >= 0 )
                {
                  memset(&hstringHeader, 0, sizeof(hstringHeader));
                  v64 = 0LL;
                  v65 = 0LL;
                  v66 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
                  v65 = -1LL;
                  v66 = -1LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                  BackupLnk = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                Str,
                                (const unsigned __int16 *)&hstringHeader,
                                &v64,
                                v31);
                  if ( BackupLnk >= 0 )
                  {
                    v32 = ppwsz;
                    v33 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v51, &v64) + 24);
                    v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v52, &hstringHeader);
                    BackupLnk = (*((__int64 (__fastcall **)(LPWSTR *, _QWORD, __int64))*v32 + 9))(
                                  v32,
                                  *(_QWORD *)(v34 + 24),
                                  v33);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v64);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
              v27 = *(_QWORD *)v56;
              v28 = v72;
            }
            v29 = Str;
          }
        }
        LODWORD(p_pv) = a4;
        TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v75, v29, v27, v28, v69, p_pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v72);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v56);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
    }
    goto LABEL_86;
  }
  BackupLnk = -2147024882;
LABEL_93:
  ILFree(v49);
  ILFree(v50);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
    &v47,
    0LL);
  v43 = (unsigned int)BackupLnk;
  if ( a2 && !a3 && BackupLnk == -2147023728 )
    v43 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,33554432,_TlgReflectorTag_Param0IsProviderType>::Stop(v75, v43);
  CPinList::~CPinList(hdsa);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>>(&v47);
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v48);
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>::~CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>(&v62);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v75);
  return (unsigned int)BackupLnk;
}
