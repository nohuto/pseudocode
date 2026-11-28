/*
 * XREFs of ?_EnumMFUApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAPEAU2@PEAI@Z @ 0x1803AF518
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ACD60 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803AED90 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803B0CD4 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

__int64 __fastcall SharingUI::_EnumMFUApps(
        SharingUI *this,
        IExtensionList *pelShareExtensions,
        unsigned int peMFUApps,
        DirectUI::Element *ppelMFUApps,
        IExtensionList **pcMFUApps,
        unsigned int *pelShareExtensions_0)
{
  unsigned int v6; // edi
  EXTENSIONLIST_HIDDEN_OPTION v10; // r8d
  int ConditionHelper; // ebx
  IExtensionList *ptr; // rbx
  IExtensionList *v13; // rcx
  _DWORD *Children; // rsi
  _QWORD *v15; // r8
  Microsoft::WRL::ComPtr<IExtensionList> spelMFUExtensions; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> filteredExtensions; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+50h] [rbp-30h] BYREF
  CValuePtr v20; // [rsp+58h] [rbp-28h] BYREF
  SORTCOLUMN sc; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  spc.ptr_ = 0LL;
  *pcMFUApps = 0LL;
  *pelShareExtensions_0 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, ELPO_UNPINNED, v10, ELUO_MFU, &spc.ptr_);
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
      sc.direction = -1;
      ptr = filteredExtensions.ptr_;
      sc.propkey = PKEY_AppContract_Relevance;
      spelMFUExtensions.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelMFUExtensions);
      ConditionHelper = ptr->GetFilteredAndSortedExtensionList(ptr, spc.ptr_, &sc, 1u, 5u, 0LL, &spelMFUExtensions.ptr_);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = this->_spTileFactory.ptr_->PopulateElementWithExtensionTiles(
                            this->_spTileFactory.ptr_,
                            spelMFUExtensions.ptr_,
                            TILE_STYLE_SHARE_CHARM_WINDOW,
                            ppelMFUApps);
        if ( ConditionHelper >= 0 )
        {
          v13 = spelMFUExtensions.ptr_;
          if ( spelMFUExtensions.ptr_ )
          {
            spelMFUExtensions.ptr_->AddRef(spelMFUExtensions.ptr_);
            v13 = spelMFUExtensions.ptr_;
          }
          *pcMFUApps = v13;
          ConditionHelper = SharingUI::_SyncAppSectionVisibility((SharingUI *)v13, ppelMFUApps, pelShareExtensions_0);
          if ( *pelShareExtensions_0 )
          {
            v20._pv = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(ppelMFUApps, &v20);
            if ( Children )
            {
              while ( v6 < (*Children & 0xFFFFFFFu) )
              {
                v15 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v15 = (_QWORD *)*v15;
                DirectUI::Element::SetID((DirectUI::Element *)v15[v6++], L"MFUAppListTile");
              }
            }
            CValuePtr::Release(&v20);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelMFUExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredExtensions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  return (unsigned int)ConditionHelper;
}
