/*
 * XREFs of ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180346A94
 * Callers:
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x18034F214 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@1P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180344FDC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NamespaceRestrictionHelper::GetKnownFolderIdFromItem(
        NamespaceRestrictionHelper *this,
        IShellItem *item,
        _GUID *kfid)
{
  HRESULT v6; // eax
  int v7; // ebx
  _ITEMIDLIST_ABSOLUTE *value; // rcx
  IKnownFolderManager *ptr; // rbx
  HRESULT v10; // eax
  _ITEMIDLIST_ABSOLUTE *v11; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-10h] BYREF
  char v14; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IKnownFolder> knownFolderFromItem; // [rsp+70h] [rbp+30h] BYREF
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > pidl; // [rsp+78h] [rbp+38h]

  *kfid = GUID_NULL;
  v6 = NamespaceRestrictionHelper::EnsureManager(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    pidl.__ptr_.__value_ = 0LL;
    ppidl = 0LL;
    v14 = 1;
    v7 = SHGetIDListFromObject(item, &ppidl);
    if ( v14 )
    {
      value = pidl.__ptr_.__value_;
      pidl.__ptr_.__value_ = (_ITEMIDLIST_ABSOLUTE *)ppidl;
      if ( value )
        CoTaskMemFree(value);
    }
    if ( v7 >= 0 )
    {
      knownFolderFromItem.ptr_ = 0LL;
      ptr = this->m_knownFolderManager.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&knownFolderFromItem);
      v7 = ptr->FindFolderFromIDList(ptr, pidl.__ptr_.__value_, &knownFolderFromItem.ptr_);
      if ( v7 >= 0 )
      {
        v10 = knownFolderFromItem.ptr_->GetId(knownFolderFromItem.ptr_, kfid);
        v7 = v10;
        if ( v10 >= 0 )
          v7 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1DDu,
            "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
            v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&knownFolderFromItem);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1D8u,
        "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
        v7);
    }
    v11 = pidl.__ptr_.__value_;
    pidl.__ptr_.__value_ = 0LL;
    if ( v11 )
      CoTaskMemFree(v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1D3u,
      "internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      v6);
  }
  return (unsigned int)v7;
}
