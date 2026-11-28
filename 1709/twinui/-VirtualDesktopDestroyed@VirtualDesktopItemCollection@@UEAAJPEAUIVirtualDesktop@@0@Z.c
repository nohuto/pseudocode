/*
 * XREFs of ?VirtualDesktopDestroyed@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x1802F2690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z @ 0x1800BC29C (-_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z.c)
 *     ??4?$ObservableProperty@I@@QEAAAEBIAEBI@Z @ 0x1800BDA1C (--4-$ObservableProperty@I@@QEAAAEBIAEBI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z @ 0x1802F2790 (-_RemoveDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@@Z.c)
 */

__int64 __fastcall VirtualDesktopItemCollection::VirtualDesktopDestroyed(
        VirtualDesktopItemCollection *this,
        IVirtualDesktop *pDesktopDestroyed,
        IVirtualDesktop *__formal)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v7; // edi
  __int64 v8; // rbp
  Microsoft::WRL::ComPtr<IGITCookieObject> *parray; // rbx
  HRESULT v10; // eax
  ObservableProperty<unsigned int> *v11; // rax
  VirtualDesktopItemCollection *v12; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int i; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopItem> spVirtualDesktopItem; // [rsp+58h] [rbp+20h] BYREF

  v4 = VirtualDesktopItemCollection::_RemoveDesktopItem(
         (VirtualDesktopItemCollection *)((char *)this - 144),
         pDesktopDestroyed);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Au,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v4);
    return v5;
  }
  v7 = 0;
  i = 0;
  if ( this[-1]._eventListeners._rgspCallbacks._celem )
  {
    v8 = 0LL;
    while ( 1 )
    {
      spVirtualDesktopItem.ptr_ = 0LL;
      parray = this[-1]._eventListeners._rgspCallbacks._parray;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItem);
      v10 = parray[v8].ptr_->QueryInterface(
              parray[v8].ptr_,
              &GUID_8335a836_e567_41a4_8778_62f004524ceb,
              (void **)&spVirtualDesktopItem.ptr_);
      v5 = v10;
      if ( v10 < 0 )
        break;
      v11 = spVirtualDesktopItem.ptr_->GetIndex(spVirtualDesktopItem.ptr_);
      ObservableProperty<unsigned int>::operator=(v11, &i);
      VirtualDesktopItemCollection::_SetTitle(v12, spVirtualDesktopItem.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItem);
      v8 = ++v7;
      i = v7;
      if ( v7 >= this[-1]._eventListeners._rgspCallbacks._celem )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x7Eu,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVirtualDesktopItem);
    return v5;
  }
  return 0LL;
}
