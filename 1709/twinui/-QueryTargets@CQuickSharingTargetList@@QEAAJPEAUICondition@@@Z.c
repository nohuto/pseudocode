/*
 * XREFs of ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803BC1F8
 * Callers:
 *     ?RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1803B9ED0 (-RetrieveQuickLinks@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x1803692FC (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 *     ??0CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8238 (--0CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8464 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803BB71C (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z @ 0x1803BBD88 (-GetMruDataList@CQuickSharingTargetList@@QEBAJPEAPEAUIMruDataList2@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803BCCF4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 *     ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1803BCD44 (-_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ.c)
 *     ?GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x180488CCC (-GetQuickLinkAtIndex@@YAJPEAUIMruDataList2@@HPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 */

__int64 __fastcall CQuickSharingTargetList::QueryTargets(CQuickSharingTargetList *this, ICondition *pCondition)
{
  CQuickSharingTargetList *v4; // rcx
  int v5; // esi
  unsigned int v6; // edi
  signed int MruDataList; // ebx
  int v8; // r8d
  IQueryContinue *v9; // r9
  CQuickLinkInfoPriv quickLinkInfo; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spProp; // [rsp+D0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IMruDataList2> spMruList; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &QuickShareTargetList_QueryTargets_Start);
  CQuickLinkList::_ClearList(this);
  spMruList.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMruList);
  v5 = 0;
  v6 = 0;
  MruDataList = CQuickSharingTargetList::GetMruDataList(v4, &spMruList.ptr_);
  while ( !MruDataList )
  {
    if ( v6 >= 0x14 )
      break;
    CQuickLinkInfoPriv::CQuickLinkInfoPriv(&quickLinkInfo);
    MruDataList = GetQuickLinkAtIndex(spMruList.ptr_, v5, &quickLinkInfo._quickLinkInfo);
    if ( !MruDataList )
    {
      spProp.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProp);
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
        if ( (unsigned int)DoesPropertyStoreMatchCondition(spProp.ptr_, pCondition, v8, v9) )
        {
          MruDataList = CQuickLinkList::Add(this, &quickLinkInfo);
          if ( MruDataList >= 0 )
            ++v6;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProp);
    }
    ++v5;
    CQuickLinkInfoPriv::~CQuickLinkInfoPriv(&quickLinkInfo);
  }
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &QuickShareTargetList_QueryTargets_Stop, MruDataList);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMruList);
  return (unsigned int)MruDataList;
}
