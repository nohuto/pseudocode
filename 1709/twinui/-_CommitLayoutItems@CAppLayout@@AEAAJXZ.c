/*
 * XREFs of ?_CommitLayoutItems@CAppLayout@@AEAAJXZ @ 0x1804A955C
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x1804A79F0 (-Commit@CAppLayout@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z @ 0x18042A860 (--$As@UIAppLayoutItemBuilder@@@-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 *     ?ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@1PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180476C5C (-ComputeAppViewData@ImmersiveApplicationLayout@@YAJPEBULAYOUT_ENVIRONMENT_DETAILS@@PEBUtagRECT@@.c)
 */

__int64 __fastcall CAppLayout::_CommitLayoutItems(CAppLayout *this)
{
  unsigned __int64 celem; // r14
  int v2; // ebx
  unsigned __int64 i; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> *parray; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spItem; // [rsp+20h] [rbp-60h] BYREF
  Geometry::CRect rcItemWindow; // [rsp+30h] [rbp-50h] BYREF
  Geometry::CRect rcItemLayout; // [rsp+40h] [rbp-40h] BYREF
  APPLICATION_VIEW_DATA viewData; // [rsp+50h] [rbp-30h] BYREF

  celem = this->_rgItems._celem;
  v2 = 0;
  for ( i = 0LL; i < celem; ++i )
  {
    if ( v2 < 0 )
      break;
    parray = this->_rgItems._parray;
    spItem.ptr_ = 0LL;
    v2 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
           &parray[i],
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> >)&spItem);
    if ( v2 >= 0 && (spItem.ptr_->GetType(spItem.ptr_) == ALIT_APP || spItem.ptr_->GetType(spItem.ptr_) == ALIT_BUFFER) )
    {
      rcItemLayout = 0LL;
      spItem.ptr_->GetRect(spItem.ptr_, ALRT_LAYOUT, &rcItemLayout);
      rcItemWindow = rcItemLayout;
      spItem.ptr_->SetRect(spItem.ptr_, ALRT_WINDOW, &rcItemWindow);
      v2 = ImmersiveApplicationLayout::ComputeAppViewData(&this->_layoutEnv, &rcItemWindow, &rcItemWindow, &viewData);
      if ( v2 >= 0 )
        spItem.ptr_->SetViewData(spItem.ptr_, &viewData);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  }
  return (unsigned int)v2;
}
