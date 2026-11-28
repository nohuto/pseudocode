/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180120368
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z @ 0x180120F10 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18044E5D0 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ??1CPinList@@QEAA@XZ @ 0x18000BAB4 (--1CPinList@@QEAA@XZ.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18000BAF4 (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHLogILFromFSIL @ 0x18003A7D0 (SHLogILFromFSIL.c)
 *     ILIsEqual @ 0x180040320 (ILIsEqual.c)
 *     ILFree @ 0x180043BB0 (ILFree.c)
 *     GetPinSourceForPinnedItem @ 0x180043BC4 (GetPinSourceForPinnedItem.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180049914 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180060294 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _GetAppIDFromIDList @ 0x1800B9FEC (_GetAppIDFromIDList.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA12C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPersistSerializedPropStorage@@@WRL@Microsoft@@@@YAPEAPEAXV-$C.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800DF608 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x18011DC80 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011F6EC (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x180120F5C (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180197C14 (--1-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180197C30 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180198EDC (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1801BA26C (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?_Delete@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@AEAAXXZ @ 0x1801BA2B0 (-_Delete@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18022E10C (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x18044BF08 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x18044BF40 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x18044C058 (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044C8CC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBGPEAPEAG1@Z @ 0x18044CD28 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 *     ?GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z @ 0x18044D5BC (-GetSecondaryTileLaunchArguments@TaskbarTelemetryHelper@@YAJPEBGPEAPEAG11@Z.c)
 *     ?IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z @ 0x18044E1EC (-IsFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YA_NPEBG@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18044E9C8 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x18044EBC4 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG000W4PINNEDLISTMODIFYCALLER.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18044EE30 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18044F0E4 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x18044F518 (SetPinSourceForPinnedItem.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x18044FC88 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBGW4PINNEDLISTMODIFYCALLER@@@.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x18044FE54 (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x18044FEF0 (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1804503B8 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?create@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180450C98 (-create@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x180450CEC (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

__int64 __fastcall CPinnedList::InternalModify(
        struct CPinnedList *a1,
        const ITEMIDLIST *a2,
        const ITEMIDLIST *a3,
        unsigned int a4,
        int a5)
{
  __int64 v9; // rdx
  ITEMIDLIST *v10; // rax
  ITEMIDLIST *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // edi
  __int64 *v16; // r15
  __int64 v17; // rcx
  int v18; // r13d
  HRESULT ActivationFactory; // edi
  __int64 v20; // rcx
  LPWSTR *v21; // rbx
  wil::TraceLoggingProvider *v22; // rax
  __int64 v23; // rax
  wchar_t *v24; // rdx
  __int64 *v25; // rax
  __int64 v26; // rbx
  unsigned __int16 *v27; // r13
  wchar_t *v28; // rdx
  __int64 v29; // rbx
  unsigned __int16 **v30; // r9
  __int64 v31; // rdi
  __int64 v32; // rbx
  __int64 v33; // rax
  LPWSTR *v34; // rax
  LPWSTR *v35; // rbx
  __int64 v36; // r8
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 v39; // rax
  int v40; // r8d
  __int64 v41; // rdx
  unsigned __int16 **ppv; // [rsp+20h] [rbp-E0h]
  void **p_pv; // [rsp+28h] [rbp-D8h]
  __int64 v45; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v46; // [rsp+40h] [rbp-C0h] BYREF
  void *v47; // [rsp+48h] [rbp-B8h]
  void *v48; // [rsp+50h] [rbp-B0h]
  _BYTE v49[32]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v50[32]; // [rsp+78h] [rbp-88h] BYREF
  void *pv; // [rsp+98h] [rbp-68h] BYREF
  LPWSTR *ppwsz; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v53[4]; // [rsp+A8h] [rbp-58h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v54; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t *Str; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  HDSA hdsa[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 *v61; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-8h]
  __int64 v63; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER hstringHeader; // [rsp+108h] [rbp+8h] BYREF
  __int64 v65; // [rsp+120h] [rbp+20h]
  unsigned __int16 *v66; // [rsp+128h] [rbp+28h] BYREF
  __int64 v67; // [rsp+130h] [rbp+30h]
  __int64 v68; // [rsp+138h] [rbp+38h]
  unsigned __int16 *v69; // [rsp+140h] [rbp+40h] BYREF
  __int64 v70; // [rsp+148h] [rbp+48h]
  __int64 v71; // [rsp+150h] [rbp+50h]
  _BYTE v72[320]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR psz[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  WCHAR Filename[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v72);
  v47 = 0LL;
  v48 = 0LL;
  if ( a2 )
  {
    v10 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a2, v9);
    v47 = v10;
    if ( v10 )
      a2 = v10;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v11 = (ITEMIDLIST *)SHLogILFromFSIL((__int64)a3, v9);
    v48 = v11;
    if ( v11 )
      a3 = v11;
  }
  v12 = *(_QWORD *)a1;
  v46 = 0LL;
  v13 = (*(__int64 (__fastcall **)(struct CPinnedList *))(v12 + 200))(a1);
  v14 = 0LL;
  v15 = wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::create(
          &v46,
          v13);
  v45 = 0LL;
  if ( v15 >= 0 )
  {
    v16 = wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
            &v46,
            &ppwsz);
    if ( &v45 != v16 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>::reset(
        &v45,
        *v16);
      v14 = v45;
      *v16 = 0LL;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(&ppwsz);
    if ( !v14 )
      v15 = -2147019873;
  }
  *(_OWORD *)hdsa = 0LL;
  if ( v15 >= 0 && (int)CPinList::Load((IStream **)hdsa, a1) >= 0 )
  {
    pv = 0LL;
    v18 = 0;
    if ( a2 )
    {
      if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(a2, a3)) )
      {
        v18 = 1;
        (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 160LL))(a1);
      }
      if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v17)
        && (unsigned __int64)a3 >= 0x10000 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                              a1,
                              psz,
                              260LL);
        wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
        v21 = ppwsz;
        if ( ppwsz )
        {
          ActivationFactory = SHStrDupW(psz, ppwsz);
          if ( ActivationFactory >= 0 )
          {
            ppwsz = 0LL;
            LOBYTE(v55) = 1;
            *(_QWORD *)v53 = &ppwsz;
            v54 = 0LL;
            ActivationFactory = CBackupLocationManager::CreateBackupLnk(
                                  (CBackupLocationManager *)v21,
                                  (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                  &v54);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(v53);
            if ( ActivationFactory >= 0 )
            {
              p_pv = &pv;
              LODWORD(ppv) = a5;
              ActivationFactory = CPinList::ReplacePidl(hdsa, a1, a2, ppwsz);
            }
            wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::_Delete(&ppwsz);
          }
          CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v21);
        }
      }
      else
      {
        p_pv = &pv;
        LODWORD(ppv) = a5;
        ActivationFactory = CPinList::ReplacePidl(hdsa, a1, a2, a3);
      }
      v22 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                           v20,
                                           lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v22) )
      {
        Str = 0LL;
        v58 = 0LL;
        v59 = 0LL;
        if ( !pv
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str),
              v23 = *((_QWORD *)a1 + 2),
              v58 = -1LL,
              v59 = -1LL,
              (*(void (__fastcall **)(_QWORD *, void *, wchar_t **))(v23 + 88))((_QWORD *)a1 + 2, pv, &Str),
              (v24 = Str) == 0LL)
          || !*Str )
        {
          ppwsz = 0LL;
          v25 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPersistSerializedPropStorage>>((__int64 *)&ppwsz);
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)v25) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
            v58 = -1LL;
            v59 = -1LL;
            GetAppIDFromIDList((__int64)ppwsz, a2, &Str, 0LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          v24 = Str;
        }
        if ( v18 )
        {
          TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(v72, v24, a4);
        }
        else
        {
          v26 = 0LL;
          *(_QWORD *)v53 = 0LL;
          v54 = 0LL;
          v27 = 0LL;
          v55 = 0LL;
          v69 = 0LL;
          v70 = 0LL;
          v71 = 0LL;
          v66 = 0LL;
          v67 = 0LL;
          v68 = 0LL;
          wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService();
          v28 = Str;
          if ( Str )
          {
            if ( *Str )
            {
              (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 184LL))(a1);
              v28 = Str;
            }
            if ( v28 && *v28 )
            {
              if ( SecondaryTileIdentifierHelpers::IsFullyQualifiedTileIdentifier(v28, v28) )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
                v67 = -1LL;
                v68 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
                v70 = -1LL;
                v71 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
                v54 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                v55 = -1LL;
                TaskbarTelemetryHelper::GetSecondaryTileLaunchArguments(Str, v53, &v69, &v66, ppv);
                ppwsz = 0LL;
                v65 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  L"Windows.UI.StartScreen.SecondaryTile",
                  0x25u,
                  0x24u);
                v29 = v65;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
                ActivationFactory = RoGetActivationFactory(v29, &GUID_57f52ca0_51bc_4abf_8ebf_627a0398b05a, &ppwsz);
                if ( ActivationFactory >= 0 )
                {
                  v56 = 0LL;
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                  ActivationFactory = (*(__int64 (__fastcall **)(LPWSTR *, GUID *, __int64 *))*ppwsz)(
                                        ppwsz,
                                        &GUID_5365d67e_eedb_4ecd_a099_a195558a9f80,
                                        &v56);
                  if ( ActivationFactory >= 0 )
                  {
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v61 = 0LL;
                    v62 = 0LL;
                    v63 = 0LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v61);
                    v62 = -1LL;
                    v63 = -1LL;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                    ActivationFactory = SecondaryTileIdentifierHelpers::GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier(
                                          Str,
                                          (const unsigned __int16 *)&hstringHeader,
                                          &v61,
                                          v30);
                    if ( ActivationFactory >= 0 )
                    {
                      v31 = v56;
                      v32 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(v49, &v61) + 24);
                      v33 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v50, &hstringHeader);
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v31 + 72LL))(
                                            v31,
                                            *(_QWORD *)(v33 + 24),
                                            v32);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v61);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v56);
                }
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
                v26 = *(_QWORD *)v53;
                v27 = v69;
              }
              v28 = Str;
            }
          }
          LODWORD(p_pv) = a4;
          TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(v72, v28, v26, v27, v66, p_pv);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v66);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v69);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&Str);
      }
    }
    else if ( a3 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                            a1,
                            psz,
                            260LL);
      if ( ActivationFactory < 0 )
      {
LABEL_83:
        ILFree(pv);
        goto LABEL_85;
      }
      v34 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
      v35 = v34;
      if ( v34 )
        *v34 = 0LL;
      else
        v35 = 0LL;
      if ( v35 )
      {
        ActivationFactory = SHStrDupW(psz, v35);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = CBackupLocationManager::CreateBackupLnk(
                                (CBackupLocationManager *)v35,
                                (const struct _ITEMIDLIST_ABSOLUTE *)a3,
                                (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( ActivationFactory >= 0 )
          {
            if ( (int)GetPinSourceForPinnedItem((__int64)a3, &v56) < 0 || (v36 = (unsigned int)v56, (_DWORD)v56 == 4) )
              v36 = 0LL;
            ActivationFactory = SetPinSourceForPinnedItem(pv, &pv, v36);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = CacheAppIDInIDList(pv, &pv);
              if ( ActivationFactory >= 0 )
              {
                appended = CPinList::AppendPidl((CPinList *)hdsa, a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv);
                if ( appended < 0 )
                {
                  ActivationFactory = -2147024882;
                }
                else
                {
                  ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
                  PINENTRY::UpdateShellLink(ItemPtr);
                }
                if ( ActivationFactory >= 0 )
                {
                  *(_QWORD *)v53 = 0LL;
                  v54 = 0LL;
                  v55 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
                  v39 = *((_QWORD *)a1 + 2);
                  v54 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                  v55 = -1LL;
                  (*(void (__fastcall **)(_QWORD *, void *, unsigned __int16 *))(v39 + 88))((_QWORD *)a1 + 2, pv, v53);
                  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                    TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(v72, *(_QWORD *)v53, Filename, a4);
                  ActivationFactory = CPinList::Save((CPinList *)hdsa, a1);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v53);
                }
              }
            }
          }
        }
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v35);
      }
      else
      {
        ActivationFactory = -2147024882;
      }
    }
    else
    {
      ActivationFactory = -2147024809;
    }
    if ( ActivationFactory >= 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>::reset(
        &v45,
        0LL);
      if ( !a2 || (v40 = 1, a3) )
        v40 = 0;
      CPinnedList::_DoNotifyPinListChange(a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v40);
    }
    goto LABEL_83;
  }
  ActivationFactory = -2147024882;
LABEL_85:
  ILFree(v47);
  ILFree(v48);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>::reset(
    &v45,
    0LL);
  v41 = (unsigned int)ActivationFactory;
  if ( a2 && !a3 && ActivationFactory == -2147023728 )
    v41 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v72, v41);
  CPinList::~CPinList(hdsa);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,0,std::nullptr_t>>>(&v45);
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(&v46);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v72);
  return (unsigned int)ActivationFactory;
}
