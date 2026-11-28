/*
 * XREFs of ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x1800EB864
 * Callers:
 *     ?MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EC0C0 (-MarkAsTombstone@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803E0660 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ILIsEqual @ 0x18002A3E0 (ILIsEqual.c)
 *     SHELL32_SHLogILFromFSIL @ 0x180037180 (SHELL32_SHLogILFromFSIL.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180050EE8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ILFree @ 0x180097170 (ILFree.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800C73E0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800E8B68 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPinnedListTombstones@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x1800EAC90 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAD88 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PEAPEAU3@@Z @ 0x1800EC100 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_RELATIVE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x18014EBD0 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_RELATIVE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E4648 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802881FC (--1CPinList@@QEAA@XZ.c)
 *     ??$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA?AV01@XZ @ 0x1803DDEA8 (--$Start@$$V@PinningActivity@TaskbarPinningTelemetry@@SA-AV01@XZ.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1803DDED8 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x1803DE01C (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803DEAEC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     GetPinSourceForPinnedItem @ 0x1803DF8D0 (GetPinSourceForPinnedItem.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z @ 0x1803E0B28 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG@Z @ 0x1803E0C24 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803E0E78 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TaskbarSuggestions@@@wil@@CAX_NW4Rep.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E1120 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x1803E150C (SetPinSourceForPinnedItem.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG@Z @ 0x1803E1F98 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG@Z.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1803E221C (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1803E22AC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803E2770 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     _GetAppIDFromIDList @ 0x1803E29A4 (_GetAppIDFromIDList.c)
 *     ?get@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AXXZ@Z @ 0x1803E37CC (-get@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAAPEAVTaskbarPinningTelemetry@@P6AX.c)
 */

__int64 __fastcall CPinnedList::InternalModify(struct CPinnedList *a1, ITEMIDLIST *a2, ITEMIDLIST *a3, int a4)
{
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rax
  LPITEMIDLIST v11; // rax
  __int64 v12; // rcx
  int v13; // r13d
  int v14; // eax
  HRESULT BackupLnk; // edi
  __int64 v16; // rcx
  LPWSTR *v17; // rbx
  wil::TraceLoggingProvider *v18; // rax
  __int64 v19; // rax
  unsigned __int16 *v20; // rdx
  __int64 *ppv; // rax
  unsigned __int16 *v22; // rdx
  LPWSTR *v23; // rax
  LPWSTR *v24; // rbx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  LPITEMIDLIST v29; // [rsp+30h] [rbp-D0h]
  LPITEMIDLIST v30; // [rsp+38h] [rbp-C8h]
  void *pv; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR *ppwsz; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *p_ppwsz; // [rsp+50h] [rbp-B0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v34; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  HDSA hdsa[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v37[320]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz[264]; // [rsp+1C0h] [rbp+C0h] BYREF
  WCHAR Filename[264]; // [rsp+3D0h] [rbp+2D0h] BYREF

  if ( (*(unsigned int (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 112LL))(a1) )
    return 2147942405LL;
  TaskbarPinningTelemetry::PinningActivity::Start<>((TaskbarPinningTelemetry::PinningActivity *)v37);
  v29 = 0LL;
  v30 = 0LL;
  if ( a2 )
  {
    v10 = SHELL32_SHLogILFromFSIL(a2, v9);
    v29 = v10;
    if ( v10 )
      a2 = v10;
  }
  if ( (unsigned __int64)a3 >= 0x10000 )
  {
    v11 = SHELL32_SHLogILFromFSIL(a3, v9);
    v30 = v11;
    if ( v11 )
      a3 = v11;
  }
  *(_OWORD *)hdsa = 0LL;
  if ( (int)CPinList::Load((CPinList *)hdsa, a1) >= 0 )
  {
    pv = 0LL;
    v13 = 0;
    v14 = 1;
    if ( a2 )
    {
      if ( a3 && ((unsigned __int64)a3 < 0x10000 || !ILIsEqual(a2, a3)) )
      {
        v13 = 1;
        (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 160LL))(a1);
      }
      if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled(v12)
        && (unsigned __int64)a3 >= 0x10000 )
      {
        BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                      a1,
                      psz,
                      260LL);
        wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
        v17 = ppwsz;
        if ( ppwsz )
        {
          BackupLnk = SHStrDupW(psz, ppwsz);
          if ( BackupLnk >= 0 )
          {
            ppwsz = 0LL;
            v34 = 0LL;
            p_ppwsz = (unsigned __int16 *)&ppwsz;
            LOBYTE(v35) = 1;
            BackupLnk = CBackupLocationManager::CreateBackupLnk((CBackupLocationManager *)v17, a3, &v34);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_RELATIVE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_ppwsz);
            if ( BackupLnk >= 0 )
              BackupLnk = CPinList::ReplacePidl(hdsa, a1, a2, ppwsz, a4, &pv, v29, v30);
            if ( ppwsz )
              CoTaskMemFree(ppwsz);
          }
          CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v17);
        }
      }
      else
      {
        BackupLnk = CPinList::ReplacePidl(hdsa, a1, a2, a3, a4, &pv, v29, v30);
      }
      v18 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TaskbarPinningTelemetry>::get(
                                           v16,
                                           lambda_576b8a055e1eddaf8c0f48bcebe2427e_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
      {
        p_ppwsz = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        if ( !pv
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_ppwsz),
              v19 = *((_QWORD *)a1 + 2),
              v34 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL,
              v35 = -1LL,
              (*(void (__fastcall **)(_QWORD *, void *, unsigned __int16 **))(v19 + 88))((_QWORD *)a1 + 2, pv, &p_ppwsz),
              (v20 = p_ppwsz) == 0LL)
          || !*p_ppwsz )
        {
          ppwsz = 0LL;
          ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPinnedListTombstones>>((__int64 *)&ppwsz);
          if ( CoCreateInstance(
                 &CLSID_StartMenuCacheAndAppResolver,
                 0LL,
                 1u,
                 &GUID_de25675a_72de_44b4_9373_05170450c140,
                 (LPVOID *)ppv) >= 0 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_ppwsz);
            v34 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
            v35 = -1LL;
            GetAppIDFromIDList(ppwsz, a2, &p_ppwsz, 0LL);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppwsz);
          v20 = p_ppwsz;
        }
        if ( v13 )
        {
          TaskbarPinningTelemetry::PinningActivity::TaskListTileMoved(
            (TaskbarPinningTelemetry::PinningActivity *)v37,
            v20);
        }
        else
        {
          wil::Feature<__WilFeatureTraits_Feature_TaskbarSuggestions>::ReportUsageToService();
          v22 = p_ppwsz;
          if ( p_ppwsz && *p_ppwsz )
          {
            (*(void (__fastcall **)(struct CPinnedList *))(*(_QWORD *)a1 + 184LL))(a1);
            v22 = p_ppwsz;
          }
          TaskbarPinningTelemetry::PinningActivity::PinnedListRemoved(
            (TaskbarPinningTelemetry::PinningActivity *)v37,
            v22);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_ppwsz);
      }
      v14 = 1;
    }
    else if ( a3 )
    {
      BackupLnk = (*(__int64 (__fastcall **)(struct CPinnedList *, WCHAR *, __int64))(*(_QWORD *)a1 + 96LL))(
                    a1,
                    psz,
                    260LL);
      if ( BackupLnk < 0 )
      {
LABEL_66:
        ILFree(pv);
        goto LABEL_68;
      }
      v23 = (LPWSTR *)DirectUI::HAllocAndZero((DirectUI *)8);
      v24 = v23;
      if ( v23 )
        *v23 = 0LL;
      else
        v24 = 0LL;
      if ( v24 )
      {
        BackupLnk = SHStrDupW(psz, v24);
        if ( BackupLnk >= 0 )
        {
          BackupLnk = CBackupLocationManager::CreateBackupLnk(
                        (CBackupLocationManager *)v24,
                        a3,
                        (struct _ITEMIDLIST_ABSOLUTE **)&pv);
          if ( BackupLnk >= 0 )
          {
            GetPinSourceForPinnedItem(a3, &ppwsz);
            BackupLnk = SetPinSourceForPinnedItem(pv, &pv);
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
                  p_ppwsz = 0LL;
                  v34 = 0LL;
                  v35 = 0LL;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_ppwsz);
                  v27 = *((_QWORD *)a1 + 2);
                  v34 = (struct _ITEMIDLIST_ABSOLUTE *)-1LL;
                  v35 = -1LL;
                  (*(void (__fastcall **)(_QWORD *, void *, unsigned __int16 **))(v27 + 88))(
                    (_QWORD *)a1 + 2,
                    pv,
                    &p_ppwsz);
                  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
                    TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
                      (TaskbarPinningTelemetry::PinningActivity *)v37,
                      p_ppwsz,
                      Filename);
                  BackupLnk = CPinList::Save((CPinList *)hdsa, a1);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&p_ppwsz);
                }
              }
            }
          }
        }
        CPinUnpinTask::`scalar deleting destructor'((LPVOID *)v24);
      }
      else
      {
        BackupLnk = -2147024882;
      }
      v14 = 1;
    }
    else
    {
      BackupLnk = -2147024809;
    }
    if ( BackupLnk >= 0 )
    {
      if ( !a2 || a3 )
        v14 = 0;
      CPinnedList::_DoNotifyPinListChange(a1, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v14);
    }
    goto LABEL_66;
  }
  BackupLnk = -2147024882;
LABEL_68:
  ILFree(v29);
  ILFree(v30);
  v28 = (unsigned int)BackupLnk;
  if ( a2 && !a3 && BackupLnk == -2147023728 )
    v28 = 0LL;
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v37, v28);
  CPinList::~CPinList((CPinList *)hdsa);
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v37);
  return (unsigned int)BackupLnk;
}
