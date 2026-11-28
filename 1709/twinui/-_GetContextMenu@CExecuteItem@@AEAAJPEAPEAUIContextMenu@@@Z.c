/*
 * XREFs of ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180476A04
 * Callers:
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180476244 (-Execute@CExecuteItem@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EDCC0 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1801A0EF4 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1804769A4 (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CExecuteItem::_GetContextMenu(CExecuteItem *this, IContextMenu **ppContextMenu)
{
  signed int Service; // ebx
  _GUID *v5; // rdx
  IObjectWithAssociationList *ptr; // rbx
  Microsoft::WRL::ComPtr<IAssociationList> spal; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAssociationList> spowalSource; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithAssociationList> spowal; // [rsp+70h] [rbp+38h] BYREF
  wil::ShellBindContextHelper bindCtx; // [rsp+78h] [rbp+40h] BYREF

  *ppContextMenu = 0LL;
  Service = this->_pItems == 0LL ? 0x8007000E : 0;
  if ( this->_pItems )
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&bindCtx, (IBindCtx *)ppContextMenu);
    Service = wil::ShellBindContextHelper::SetNamedBoolean(&bindCtx, v5);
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
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spowal);
          Service = IUnknown_QueryService(
                      *ppContextMenu,
                      (const GUID *const)&SID_CtxQueryAssociations,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      (void **)&spowal.ptr_);
          if ( Service < 0 )
            goto LABEL_11;
          spowalSource.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spowalSource);
          Service = this->_pqaOverride->QueryInterface(
                      this->_pqaOverride,
                      &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
                      (void **)&spowalSource);
          if ( Service >= 0 )
          {
            spal.ptr_ = 0LL;
            ptr = spowalSource.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spal);
            Service = ptr->GetList(ptr, &spal.ptr_);
            if ( Service >= 0 )
              Service = spowal.ptr_->SetList(spowal.ptr_, spal.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spal);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spowalSource);
          if ( Service < 0 )
LABEL_11:
            SafeRelease<IShellItemArray>((IQueryAssociations **)ppContextMenu);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spowal);
        }
      }
    }
    Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)&bindCtx);
  }
  return (unsigned int)Service;
}
