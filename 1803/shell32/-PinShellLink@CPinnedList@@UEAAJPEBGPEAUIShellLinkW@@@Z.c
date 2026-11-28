/*
 * XREFs of ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803E07A0
 * Callers:
 *     <none>
 * Callees:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x1800C73E0 (--_GCPinUnpinTask@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAD88 (-AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801E3C60 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP_ea_1801E3C60.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801E4648 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ??1CPinList@@QEAA@XZ @ 0x1802881FC (--1CPinList@@QEAA@XZ.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x1803DDED8 (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YA-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ @ 0x1803DE01C (--1PinningActivity@TaskbarPinningTelemetry@@QEAA@XZ.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DE938 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1803DF054 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsi.c)
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E035C (-Load@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z @ 0x1803E0B28 (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QEAAXPEBG0@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1803E1120 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 *     SetPinSourceForPinnedItem @ 0x1803E150C (SetPinSourceForPinnedItem.c)
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ @ 0x1803E15B8 (-StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ.c)
 *     ?UpdateShellLink@PINENTRY@@QEAAJXZ @ 0x1803E221C (-UpdateShellLink@PINENTRY@@QEAAJXZ.c)
 *     _CacheAppIDInIDList @ 0x1803E22AC (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803E2770 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

__int64 __fastcall CPinnedList::PinShellLink(CPinnedList *this, char *a2, struct IShellLinkW *a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // r9
  HRESULT v10; // eax
  int BackupLnk; // eax
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int appended; // eax
  PINENTRY *ItemPtr; // rax
  int v18; // eax
  __int64 v19; // rdx
  void *v20; // rcx
  __int64 v22; // [rsp+20h] [rbp-E0h]
  __int16 v23; // [rsp+34h] [rbp-CCh]
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR *ppwsz; // [rsp+40h] [rbp-C0h] BYREF
  HDSA hdsa[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h]
  __int64 v29; // [rsp+68h] [rbp-98h]
  _QWORD v30[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  WCHAR Filename[264]; // [rsp+3C0h] [rbp+2C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+508h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetCachedFeatureEnabledState((__int64)this);
  LOBYTE(v23) = 3;
  LODWORD(ppwsz) = 0;
  WORD2(ppwsz) = v23;
  LODWORD(v22) = 3;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarProgrammaticEdgeWebsitePinning>::GetFeaturePropertyCache'::`2'::data,
    0x732782u,
    (const struct FEATURE_LOGGED_TRAITS *)&ppwsz,
    1u,
    v22,
    1uLL);
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"PinningActivity");
  v30[0] = &TaskbarPinningTelemetry::PinningActivity::`vftable';
  TaskbarPinningTelemetry::PinningActivity::StartActivity((TaskbarPinningTelemetry::PinningActivity *)v30);
  v6 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 96LL))(
         (char *)this - 16,
         psz,
         260LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63C,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_35;
  }
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  if ( !ppwsz )
  {
    v7 = -2147024882;
    v8 = 1599LL;
    v9 = 2147942414LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\shell32\\pinnedlist.cpp", (const char *)v9);
    goto LABEL_33;
  }
  v10 = SHStrDupW(psz, ppwsz);
  v7 = v10;
  if ( v10 < 0 )
  {
    v9 = (unsigned int)v10;
    v8 = 1600LL;
    goto LABEL_9;
  }
  pv = 0LL;
  BackupLnk = CBackupLocationManager::CreateBackupLnk(
                (CBackupLocationManager *)ppwsz,
                a2,
                a3,
                (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v7 = BackupLnk;
  if ( BackupLnk >= 0 )
  {
    BackupLnk = SetPinSourceForPinnedItem(pv, &pv);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1604LL;
      goto LABEL_16;
    }
    BackupLnk = CacheAppIDInIDList(pv, &pv);
    v7 = BackupLnk;
    if ( BackupLnk < 0 )
    {
      v12 = 1605LL;
      goto LABEL_16;
    }
    *(_OWORD *)hdsa = 0LL;
    v13 = CPinList::Load((IStream **)hdsa, (CPinnedList *)((char *)this - 16));
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 1608LL;
LABEL_21:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)v14);
LABEL_31:
      CPinList::~CPinList((CPinList *)hdsa);
      goto LABEL_32;
    }
    appended = CPinList::AppendPidl(
                 (CPinList *)hdsa,
                 (CPinnedList *)((char *)this - 16),
                 (const struct _ITEMIDLIST_ABSOLUTE *)pv);
    if ( appended < 0 )
    {
      v7 = -2147024882;
      v15 = 1610LL;
      v14 = 2147942414LL;
      goto LABEL_21;
    }
    ItemPtr = (PINENTRY *)g_pfn_DSA_GetItemPtr(hdsa[0], appended);
    PINENTRY::UpdateShellLink(ItemPtr);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    v18 = (*(__int64 (__fastcall **)(CPinnedList *, LPVOID, unsigned __int16 **))(*(_QWORD *)this + 88LL))(
            this,
            pv,
            &v27);
    v7 = v18;
    if ( v18 >= 0 )
    {
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
        TaskbarPinningTelemetry::PinningActivity::PinnedListAdded(
          (TaskbarPinningTelemetry::PinningActivity *)v30,
          v27,
          Filename);
      v18 = CPinList::Save((CPinList *)hdsa, (CPinnedList *)((char *)this - 16));
      v7 = v18;
      if ( v18 >= 0 )
      {
        CPinnedList::_DoNotifyPinListChange(
          (CPinnedList *)((char *)this - 16),
          (const struct _ITEMIDLIST_ABSOLUTE *)pv,
          0);
        wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v30,
          0);
        v7 = 0;
        goto LABEL_30;
      }
      v19 = 1625LL;
    }
    else
    {
      v19 = 1618LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v18);
LABEL_30:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    goto LABEL_31;
  }
  v12 = 1603LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)(unsigned int)BackupLnk);
LABEL_32:
  v20 = pv;
  pv = 0LL;
  CoTaskMemFree(v20);
LABEL_33:
  if ( ppwsz )
    CPinUnpinTask::`scalar deleting destructor'((LPVOID *)ppwsz);
LABEL_35:
  TaskbarPinningTelemetry::PinningActivity::~PinningActivity((TaskbarPinningTelemetry::PinningActivity *)v30);
  return v7;
}
