/*
 * XREFs of ?_ConsolidateBuffers@CAppLayoutOperation@@IEAAJPEAUIAppLayoutItem@@@Z @ 0x1804A5C94
 * Callers:
 *     ?QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z @ 0x180428388 (-QueryEvictApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::_ConsolidateBuffers(CAppLayoutOperation *this, IAppLayoutItem *pBufferItem)
{
  unsigned int v4; // eax
  signed int v5; // ebx
  IAppLayoutBuilder *ptr; // rbx
  IAppLayoutBuilder *v7; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> spOtherBuffer; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemBuilder> spBufferItemBuilder; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcEmpty; // [rsp+50h] [rbp-20h] BYREF

  v4 = this->_spAppLayoutNew.ptr_->GetItemCountOfType(this->_spAppLayoutNew.ptr_, ALIT_BUFFER);
  v5 = v4 - 1 > 1 ? 0x80028029 : 0;
  if ( v4 - 1 <= 1 && v4 == 2 )
  {
    spOtherBuffer.ptr_ = 0LL;
    ptr = this->_spAppLayoutNew.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOtherBuffer);
    if ( ptr->GetAdjacentItem(
           ptr,
           pBufferItem,
           AD_LEFT,
           ALIT_BUFFER,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           (void **)&spOtherBuffer.ptr_) >= 0
      || (v7 = this->_spAppLayoutNew.ptr_,
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOtherBuffer),
          v5 = v7->GetAdjacentItem(
                 v7,
                 pBufferItem,
                 AD_RIGHT,
                 ALIT_BUFFER,
                 &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
                 (void **)&spOtherBuffer.ptr_),
          v5 >= 0) )
    {
      v5 = this->_spAppLayoutNew.ptr_->RemoveItem(this->_spAppLayoutNew.ptr_, spOtherBuffer.ptr_);
      if ( v5 >= 0 )
      {
        spBufferItemBuilder.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBufferItemBuilder);
        v5 = pBufferItem->QueryInterface(
               pBufferItem,
               &GUID_d10c2c80_0ce6_45e9_add1_2000d3246f04,
               (void **)&spBufferItemBuilder);
        if ( v5 >= 0 )
        {
          *(_QWORD *)&rcEmpty.left = 0LL;
          *(_QWORD *)&rcEmpty.right = 0LL;
          spBufferItemBuilder.ptr_->SetRect(spBufferItemBuilder.ptr_, ALRT_LAYOUT, &rcEmpty);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBufferItemBuilder);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOtherBuffer);
  }
  return (unsigned int)v5;
}
