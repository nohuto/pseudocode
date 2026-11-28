/*
 * XREFs of ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1804A6E60
 * Callers:
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18042AC80 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x180476F04 (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_HandleNormalLayoutEnvChange(
        CAppLayoutOperation *this,
        const LAYOUT_ENVIRONMENT_DETAILS *pLayoutEnv)
{
  int v4; // edi
  unsigned int v5; // r12d
  LANGID ThreadUILanguage; // ax
  int v7; // eax
  int v8; // ebx
  unsigned int v9; // r14d
  __int64 v10; // r15
  IAppLayoutBuilder *ptr; // rbx
  IAppLayoutItem *v12; // rbx
  bool v13; // al
  int v14; // eax
  Microsoft::WRL::ComPtr<IAppLayoutItem> spAppItem; // [rsp+30h] [rbp-10h] BYREF
  int fForegroundApp; // [rsp+80h] [rbp+40h] BYREF
  unsigned int iBuffer; // [rsp+90h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  ((void (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->SetLayoutEnv)(this->_spAppLayoutNew.ptr_);
  this->_spAppLayoutNew.ptr_->RemoveItemsByType(this->_spAppLayoutNew.ptr_, ALIT_GUTTER);
  v5 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(pLayoutEnv);
  if ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP|ALIT_BUFFER) <= v5
    || this->_spAppLayoutNew.ptr_->FindBufferItem(this->_spAppLayoutNew.ptr_, 0LL, &iBuffer) < 0
    || (v4 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, iBuffer), v4 >= 0) )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v7 = IsBiDiLocale(ThreadUILanguage);
    v8 = 2 * (v7 != 0) - 1;
    if ( v7 )
      v9 = 0;
    else
      v9 = ((__int64 (__fastcall *)(IAppLayoutBuilder *))this->_spAppLayoutNew.ptr_->GetItemCount)(this->_spAppLayoutNew.ptr_)
         - 1;
    v10 = v8;
    while ( this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_APP) > v5 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      fForegroundApp = 0;
      spAppItem.ptr_ = 0LL;
      ptr = this->_spAppLayoutNew.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppItem);
      if ( ptr->GetItem(ptr, v9, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spAppItem.ptr_) >= 0 )
      {
        spApp.ptr_ = 0LL;
        v12 = spAppItem.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        if ( v12->GetApp(v12, &spApp.ptr_) >= 0 )
          spApp.ptr_->IsForeground(spApp.ptr_, &fForegroundApp);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      }
      v13 = 0;
      if ( !fForegroundApp )
      {
        v4 = this->_spAppLayoutNew.ptr_->RemoveItemByIndex(this->_spAppLayoutNew.ptr_, v9);
        v13 = v4 >= 0;
      }
      if ( v10 == -1 || !v13 )
      {
        v14 = 1;
        if ( v10 != 1 )
          v14 = -1;
        v9 += v14;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppItem);
    }
    if ( v4 >= 0 && !this->_spAppLayoutNew.ptr_->GetItemCount(this->_spAppLayoutNew.ptr_) )
      return (unsigned int)this->_spAppLayoutNew.ptr_->AddBuffer(this->_spAppLayoutNew.ptr_, ALIL_LEFT, 0LL, 0LL);
  }
  return (unsigned int)v4;
}
