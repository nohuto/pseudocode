/*
 * XREFs of ?_EnumApps@SharingUI@@AEAAJPEAUIExtensionList@@I0PEAVElement@DirectUI@@PEAI@Z @ 0x1803AF2EC
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ACD60 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803AED90 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803B0CD4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumApps(
        SharingUI *this,
        IExtensionList *pelShareExtensions,
        unsigned int pelMFUAppsToExclude,
        IExtensionList *peApps,
        DirectUI::Element *pcRemainingApps,
        unsigned int *pelShareExtensions_0)
{
  unsigned int v7; // edi
  EXTENSIONLIST_HIDDEN_OPTION v10; // r8d
  int ConditionHelper; // ebx
  IExtensionList *ptr; // rbx
  IExtensionListTileFactory *v13; // rcx
  SharingUI *v14; // rcx
  _DWORD *Children; // rsi
  _QWORD *v16; // r8
  Microsoft::WRL::ComPtr<IExtensionList> spelRemainingApps; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spoaAppsToExclude; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> filteredExtensions; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+58h] [rbp-21h] BYREF
  CValuePtr v22; // [rsp+60h] [rbp-19h] BYREF
  SORTCOLUMN sc; // [rsp+68h] [rbp-11h] BYREF

  v7 = 0;
  spc.ptr_ = 0LL;
  *pelShareExtensions_0 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, ELPO_UNPINNED, v10, ELUO_ANY, &spc.ptr_);
  if ( ConditionHelper >= 0 )
  {
    filteredExtensions.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredExtensions);
    ConditionHelper = SharingUI::FilterExtensionListForAllowedTargets(
                        this,
                        pelShareExtensions,
                        &filteredExtensions.ptr_);
    if ( ConditionHelper >= 0 )
    {
      spoaAppsToExclude.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaAppsToExclude);
      ConditionHelper = peApps->QueryInterface(
                          peApps,
                          &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                          (void **)&spoaAppsToExclude);
      if ( ConditionHelper >= 0 )
      {
        ptr = filteredExtensions.ptr_;
        spelRemainingApps.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelRemainingApps);
        ConditionHelper = ptr->GetFilteredAndSortedExtensionList(
                            ptr,
                            spc.ptr_,
                            0LL,
                            0,
                            500u,
                            spoaAppsToExclude.ptr_,
                            &spelRemainingApps.ptr_);
        if ( ConditionHelper >= 0 )
        {
          v13 = this->_spTileFactory.ptr_;
          sc.propkey = PKEY_ItemNameDisplay;
          sc.direction = 1;
          ConditionHelper = v13->PopulateElementWithExtensionTiles(
                              v13,
                              spelRemainingApps.ptr_,
                              &sc,
                              1u,
                              TILE_STYLE_SHARE_CHARM_WINDOW,
                              pcRemainingApps);
          if ( ConditionHelper >= 0 )
          {
            ConditionHelper = SharingUI::_SyncAppSectionVisibility(v14, pcRemainingApps, pelShareExtensions_0);
            if ( *pelShareExtensions_0 )
            {
              v22._pv = 0LL;
              Children = (_DWORD *)DirectUI::Element::GetChildren(pcRemainingApps, &v22);
              if ( Children )
              {
                while ( v7 < (*Children & 0xFFFFFFFu) )
                {
                  v16 = Children + 2;
                  if ( (*Children & 0x10000000) != 0 )
                    v16 = (_QWORD *)*v16;
                  DirectUI::Element::SetID((DirectUI::Element *)v16[v7++], L"AToZAppListTile");
                }
              }
              CValuePtr::Release(&v22);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelRemainingApps);
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spoaAppsToExclude);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredExtensions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  return (unsigned int)ConditionHelper;
}
