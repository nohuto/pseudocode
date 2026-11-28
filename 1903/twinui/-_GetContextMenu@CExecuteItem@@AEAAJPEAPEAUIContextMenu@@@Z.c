/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1800A2780
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1800A24D0 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A28F0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1800A28FC (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A2A60 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, IContextMenu **ppContextMenu)
{
  const wchar_t *v4; // rdx
  HRESULT Service; // ebx
  IObjectWithAssociationList *ptr; // rbx
  IBindCtx v8; // rcx
  Microsoft::WRL::ComPtr<IAssociationList> spal; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAssociationList> spowalSource; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAssociationList> spowal; // [rsp+70h] [rbp+38h] BYREF
  wil::ShellBindContextHelper bindCtx; // [rsp+78h] [rbp+40h] BYREF

  *ppContextMenu = 0LL;
  if ( this->_pItems )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&bindCtx, (IBindCtx *)ppContextMenu);
    Service = wil::ShellBindContextHelper::SetNamedBoolean(&bindCtx, v4);
    if ( Service >= 0 )
    {
      Service = this->_pItems->BindToHandler(
                  this->_pItems,
                  bindCtx.m_bindCtx.ptr_,
                  &BHID_SFUIObject,
                  &GUID_000214e4_0000_0000_c000_000000000046,
                  (void **)ppContextMenu);
      if ( Service >= 0 )
      {
        if ( this->_pqaOverride )
        {
          spowal.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spowal);
          Service = IUnknown_QueryService(
                      *ppContextMenu,
                      (const GUID *const)&SID_CtxQueryAssociations,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      (void **)&spowal.ptr_);
          if ( Service < 0 )
            goto LABEL_15;
          spowalSource.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spowalSource);
          Service = this->_pqaOverride->QueryInterface(
                      this->_pqaOverride,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      (void **)&spowalSource);
          if ( Service >= 0 )
          {
            spal.ptr_ = 0LL;
            ptr = spowalSource.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spal);
            Service = ptr->GetList(ptr, &spal.ptr_);
            if ( Service >= 0 )
              Service = spowal.ptr_->SetList(spowal.ptr_, spal.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spal);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spowalSource);
          if ( Service < 0 )
          {
LABEL_15:
            v8.__vftable = (IBindCtx_vtbl *)*ppContextMenu;
            *ppContextMenu = 0LL;
            if ( v8.__vftable )
              (*((void (__fastcall **)(IBindCtx))v8.QueryInterface + 2))(v8);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spowal);
        }
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&bindCtx);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Service;
}
