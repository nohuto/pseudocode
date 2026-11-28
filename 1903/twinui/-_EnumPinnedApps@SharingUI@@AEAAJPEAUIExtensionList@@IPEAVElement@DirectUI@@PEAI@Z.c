/*
 * XREFs of ?_EnumPinnedApps@SharingUI@@AEAAJPEAUIExtensionList@@IPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF718
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803AF0A4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18016FCBC (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z @ 0x1803ACD60 (-FilterExtensionListForAllowedTargets@SharingUI@@AEAAJPEAUIExtensionList@@PEAPEAU2@@Z.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1803AED90 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z @ 0x180412CF4 (-DUI_GetChildElementCount@@YAIPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall SharingUI::_EnumPinnedApps(
        SharingUI *this,
        IExtensionList *pelShareExtensions,
        unsigned int pePinnedApps,
        DirectUI::Element *pcPinnedApps,
        unsigned int *pelShareExtensions_0)
{
  unsigned int v6; // edi
  EXTENSIONLIST_HIDDEN_OPTION v9; // r8d
  int ConditionHelper; // ebx
  IExtensionList *ptr; // rbx
  unsigned int ChildElementCount; // eax
  _DWORD *Children; // rsi
  _QWORD *v14; // r8
  Microsoft::WRL::ComPtr<IExtensionList> spelPinnedExtensions; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IExtensionList> filteredExtensions; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ICondition> spc; // [rsp+50h] [rbp-30h] BYREF
  CValuePtr v19; // [rsp+58h] [rbp-28h] BYREF
  SORTCOLUMN sc; // [rsp+60h] [rbp-20h] BYREF

  v6 = 0;
  spc.ptr_ = 0LL;
  *pelShareExtensions_0 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  ConditionHelper = SharingUI::_CreateConditionHelper(this, ELPO_PINNED, v9, ELUO_ANY, &spc.ptr_);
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
      ptr = filteredExtensions.ptr_;
      sc.propkey = PKEY_AppContract_PinnedOrder;
      spelPinnedExtensions.ptr_ = 0LL;
      sc.direction = 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelPinnedExtensions);
      ConditionHelper = ptr->GetFilteredAndSortedExtensionList(
                          ptr,
                          spc.ptr_,
                          &sc,
                          1u,
                          50u,
                          0LL,
                          &spelPinnedExtensions.ptr_);
      if ( ConditionHelper >= 0 )
      {
        ConditionHelper = this->_spTileFactory.ptr_->PopulateElementWithExtensionTiles(
                            this->_spTileFactory.ptr_,
                            spelPinnedExtensions.ptr_,
                            TILE_STYLE_SHARE_CHARM_WINDOW,
                            pcPinnedApps);
        if ( ConditionHelper >= 0 )
        {
          ChildElementCount = DUI_GetChildElementCount(pcPinnedApps);
          *pelShareExtensions_0 = ChildElementCount;
          if ( ChildElementCount )
          {
            v19._pv = 0LL;
            Children = (_DWORD *)DirectUI::Element::GetChildren(pcPinnedApps, &v19);
            if ( Children )
            {
              while ( v6 < (*Children & 0xFFFFFFFu) )
              {
                v14 = Children + 2;
                if ( (*Children & 0x10000000) != 0 )
                  v14 = (_QWORD *)*v14;
                DirectUI::Element::SetID((DirectUI::Element *)v14[v6++], L"PinnedAppListTile");
              }
            }
            CValuePtr::Release(&v19);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spelPinnedExtensions);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&filteredExtensions);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spc);
  return (unsigned int)ConditionHelper;
}
