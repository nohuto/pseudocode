/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x18038E0A8
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x18038A720 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180335CD4 (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x180388674 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803888AC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x18038D550 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x18038DC24 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x18038EC3C (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x18038EC90 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180429DF8 (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(
        CQuickSharingTargetList *this,
        ICondition *pCondition,
        const _GUID *a3)
{
  CQuickSharingTargetList *v5; // rcx
  int v6; // esi
  unsigned int v7; // edi
  int MruDataList; // ebx
  const _GUID *v9; // r8
  IQueryContinue *v10; // r9
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spProp; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &QuickShareTargetList_QueryTargets_Start, a3);
  CQuickLinkList::_ClearList(this);
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  v6 = 0;
  v7 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v5, &spMruList.ptr_);
  while ( !MruDataList )
  {
    if ( v7 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv(&quickLinkInfo);
    MruDataList = GetQuickLinkAtIndex(spMruList.ptr_, v6, &quickLinkInfo._quickLinkInfo);
    if ( !MruDataList )
    {
      spProp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp);
      spProp.ptr_ = 0LL;
      MruDataList = CQuickLinkInfoPriv::_EnsurePropertyStore(&quickLinkInfo);
      if ( MruDataList >= 0 )
      {
        spProp.ptr_ = 0LL;
        MruDataList = quickLinkInfo._propStore._pStore->QueryInterface(
                        quickLinkInfo._propStore._pStore,
                        &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                        (void **)&spProp);
      }
      if ( MruDataList >= 0 )
      {
        if ( (unsigned int)DoesPropertyStoreMatchCondition(spProp.ptr_, pCondition, v9, v10) )
        {
          MruDataList = CQuickLinkList::Add(this, &quickLinkInfo);
          if ( MruDataList >= 0 )
            ++v7;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProp);
    }
    ++v6;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv(&quickLinkInfo);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &QuickShareTargetList_QueryTargets_Stop,
      (const _GUID *)(unsigned int)MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMruList);
  return (unsigned int)MruDataList;
}
