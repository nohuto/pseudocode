/*
 * XREFs of ?UpdateUIADropEffect@WindowArrangementView@@AEAAJW4ArrangementAction@@@Z @ 0x1804313FC
 * Callers:
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x180430D88 (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLayout@@W4ArrangementAction@@PEAV?$CSimpleHashTable@PEAUIApplicationView@@PEBGV?$CDefaultHashPolicy@PEAUIApplicationView@@@@V?$CDefaultKeyCompare@PEAUIApplicationView@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@PEAPEAG@Z @ 0x180436EDC (-GenerateWindowArrangementDropEffect@TabletModeDragPattern@@YAJPEAUIApplicationView@@PEAUIAppLay.c)
 */

__int64 __fastcall WindowArrangementView::UpdateUIADropEffect(WindowArrangementView *this, ArrangementAction action)
{
  IDragVisual *ptr; // rbx
  int v5; // ebx
  IAppLayout *v6; // rdx
  IApplicationView *v7; // rcx
  HRESULT WindowArrangementDropEffect; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > dropEffect; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDragVisualAcc> dragVisualAcc; // [rsp+70h] [rbp+20h] BYREF
  CSimpleHashTable<IApplicationView *,unsigned short const *,CDefaultHashPolicy<IApplicationView *>,CDefaultKeyCompare<IApplicationView *>,CDefaultResizePolicy,CDefaultRehashPolicy> *appNames; // [rsp+80h] [rbp+30h] BYREF

  ptr = this->m_dragVisual.ptr_;
  dragVisualAcc.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragVisualAcc);
  v5 = ptr->GetAccessibleObject(ptr, &GUID_959cb746_add4_483a_8acd_059d06f3798a, (void **)&dragVisualAcc.ptr_);
  if ( v5 >= 0 )
  {
    dragVisualAcc.ptr_->GetHashTable(dragVisualAcc.ptr_, &appNames);
    memset(&dropEffect, 0, sizeof(dropEffect));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dropEffect);
    v6 = this->m_initialLayout.ptr_;
    v7 = this->m_dragView.ptr_;
    dropEffect._cchStringData = -1LL;
    dropEffect._cchStringDataCapacity = -1LL;
    WindowArrangementDropEffect = TabletModeDragPattern::GenerateWindowArrangementDropEffect(
                                    v7,
                                    v6,
                                    action,
                                    appNames,
                                    &dropEffect._pszStringData);
    v5 = WindowArrangementDropEffect;
    if ( WindowArrangementDropEffect >= 0 )
    {
      dragVisualAcc.ptr_->SetDropEffect(dragVisualAcc.ptr_, dropEffect._pszStringData);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x671u,
        "shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
        WindowArrangementDropEffect);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&dropEffect);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dragVisualAcc);
  return (unsigned int)v5;
}
