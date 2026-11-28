/*
 * XREFs of ?SetTitleFilter@SwitchItemFilteredCollection@@UEAAJPEBG@Z @ 0x1802F2EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ @ 0x1800CF34C (-_ApplyFilterToAllItems@SwitchItemFilteredCollection@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z @ 0x1802F3218 (-_RegisterItemForTitleChanges@SwitchItemFilteredCollection@@AEAAJPEAUIObservableItem@@@Z.c)
 */

__int64 __fastcall SwitchItemFilteredCollection::SetTitleFilter(
        SwitchItemFilteredCollection *this,
        const wchar_t *pszTitleFilter)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // esi
  Microsoft::WRL::ComPtr<IObservableItem> *parray; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int cParentItems; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IObservableItem> spItem; // [rsp+60h] [rbp+18h] BYREF

  if ( !LOBYTE(this->_eventListeners._rgspCallbacks._parrayT) )
  {
    v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IObservableItem> *, unsigned int *))this->_rgItems._parray->ptr_[3].__vftable)(
           this->_rgItems._parray,
           &cParentItems);
    if ( v4 < 0 )
    {
      v5 = 291;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v4);
      return (unsigned int)v4;
    }
    v6 = 0;
    if ( cParentItems )
    {
      while ( 1 )
      {
        spItem.ptr_ = 0LL;
        parray = this->_rgItems._parray;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        v8 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IObservableItem> *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IObservableItem> *))parray->ptr_[4].__vftable)(
               parray,
               v6,
               &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27,
               &spItem);
        v4 = v8;
        if ( v8 < 0 )
          break;
        v8 = SwitchItemFilteredCollection::_RegisterItemForTitleChanges(
               (SwitchItemFilteredCollection *)((char *)this - 168),
               spItem.ptr_);
        v4 = v8;
        if ( v8 < 0 )
        {
          v9 = 296;
          goto LABEL_14;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        if ( ++v6 >= cParentItems )
          goto LABEL_9;
      }
      v9 = 295;
LABEL_14:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
      return (unsigned int)v4;
    }
LABEL_9:
    LOBYTE(this->_eventListeners._rgspCallbacks._parrayT) = 1;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_eventListeners._lock,
         pszTitleFilter,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v4 < 0 )
  {
    v5 = 302;
    goto LABEL_4;
  }
  v10 = SwitchItemFilteredCollection::_ApplyFilterToAllItems((SwitchItemFilteredCollection *)((char *)this - 168));
  v4 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x130u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp",
      v10);
  return (unsigned int)v4;
}
