/*
 * XREFs of ?CopyAllMissingSupplementalHiddenData@@YAJPEAUIShellItem@@0@Z @ 0x1801583B0
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x180162EE0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 *     ?_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x1801633C0 (-_InnerCheckRequirementsAndLaunchFolder@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIStorageFolder.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z @ 0x18015871C (-CopyAllMissingSupplementalHiddenData@@YAJPEFBU_ITEMID_CHILD@@0PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CopyAllMissingSupplementalHiddenData(IShellItem *sourceItem, IShellItem *targetItem)
{
  HRESULT v4; // eax
  HRESULT v5; // ebx
  HRESULT v6; // eax
  IParentAndItem *ptr; // rbx
  _ITEMID_CHILD *value; // rcx
  IParentAndItem *v9; // rbx
  _ITEMID_CHILD *v10; // rcx
  _ITEMID_CHILD *v11; // rcx
  HRESULT v12; // r9d
  unsigned int v13; // edx
  int v14; // eax
  _ITEMID_CHILD *v15; // rcx
  _ITEMID_CHILD *v16; // rcx
  _ITEMID_CHILD *v17; // rcx
  Microsoft::WRL::ComPtr<IShellFolder> targetFolder; // [rsp+30h] [rbp-40h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > sourceChildId; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IParentAndItem> sourceParentAndItem; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellFolder> sourceFolder; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > *p_sourceChildId; // [rsp+58h] [rbp-18h]
  _ITEMID_CHILD *targetChildIdWithHidden; // [rsp+60h] [rbp-10h] BYREF
  char v26; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IParentAndItem> targetParentAndItem; // [rsp+90h] [rbp+20h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > newTargetChildId; // [rsp+A0h] [rbp+30h] BYREF
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (__cdecl*)(void *),&CoTaskMemFree> > targetChildId; // [rsp+A8h] [rbp+38h] BYREF

  v23 = -2LL;
  sourceParentAndItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sourceParentAndItem);
  v4 = sourceItem->QueryInterface(sourceItem, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, (void **)&sourceParentAndItem);
  v5 = v4;
  if ( v4 >= 0 )
  {
    targetParentAndItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetParentAndItem);
    v6 = targetItem->QueryInterface(
           targetItem,
           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
           (void **)&targetParentAndItem);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x109u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        v6);
LABEL_34:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetParentAndItem);
      goto LABEL_35;
    }
    ptr = sourceParentAndItem.ptr_;
    if ( sourceParentAndItem.ptr_ == targetParentAndItem.ptr_ )
    {
      v5 = 0;
      goto LABEL_34;
    }
    sourceFolder.ptr_ = 0LL;
    sourceChildId.__ptr_.__value_ = 0LL;
    p_sourceChildId = &sourceChildId;
    targetChildIdWithHidden = 0LL;
    v26 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sourceFolder);
    v5 = ptr->GetParentAndItem(ptr, 0LL, &sourceFolder.ptr_, (_ITEMIDLIST **)&targetChildIdWithHidden);
    if ( v26 )
    {
      value = p_sourceChildId->__ptr_.__value_;
      p_sourceChildId->__ptr_.__value_ = targetChildIdWithHidden;
      if ( value )
        CoTaskMemFree((LPVOID)value);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x112u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_31:
      v17 = sourceChildId.__ptr_.__value_;
      sourceChildId.__ptr_.__value_ = 0LL;
      if ( v17 )
        CoTaskMemFree((LPVOID)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sourceFolder);
      goto LABEL_34;
    }
    targetFolder.ptr_ = 0LL;
    targetChildId.__ptr_.__value_ = 0LL;
    v9 = targetParentAndItem.ptr_;
    p_sourceChildId = &targetChildId;
    targetChildIdWithHidden = 0LL;
    v26 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetFolder);
    v5 = v9->GetParentAndItem(v9, 0LL, &targetFolder.ptr_, (_ITEMIDLIST **)&targetChildIdWithHidden);
    if ( v26 )
    {
      v10 = p_sourceChildId->__ptr_.__value_;
      p_sourceChildId->__ptr_.__value_ = targetChildIdWithHidden;
      if ( v10 )
        CoTaskMemFree((LPVOID)v10);
    }
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x116u,
        "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h",
        v5);
LABEL_28:
      v16 = targetChildId.__ptr_.__value_;
      targetChildId.__ptr_.__value_ = 0LL;
      if ( v16 )
        CoTaskMemFree((LPVOID)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&targetFolder);
      goto LABEL_31;
    }
    newTargetChildId.__ptr_.__value_ = 0LL;
    p_sourceChildId = &newTargetChildId;
    targetChildIdWithHidden = 0LL;
    v26 = 1;
    v5 = CopyAllMissingSupplementalHiddenData(
           sourceChildId.__ptr_.__value_,
           targetChildId.__ptr_.__value_,
           &targetChildIdWithHidden);
    if ( v26 )
    {
      v11 = p_sourceChildId->__ptr_.__value_;
      p_sourceChildId->__ptr_.__value_ = targetChildIdWithHidden;
      if ( v11 )
        CoTaskMemFree((LPVOID)v11);
    }
    if ( v5 >= 0 )
    {
      v14 = targetParentAndItem.ptr_->SetParentAndItem(
              targetParentAndItem.ptr_,
              0LL,
              targetFolder.ptr_,
              newTargetChildId.__ptr_.__value_);
      v5 = v14;
      if ( v14 >= 0 )
      {
        v5 = 0;
LABEL_26:
        v15 = newTargetChildId.__ptr_.__value_;
        newTargetChildId.__ptr_.__value_ = 0LL;
        if ( v15 )
          CoTaskMemFree((LPVOID)v15);
        goto LABEL_28;
      }
      v12 = v14;
      v13 = 283;
    }
    else
    {
      v12 = v5;
      v13 = 281;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v13, "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h", v12);
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x106u, "internal\\onecoreuapshell\\private\\inc\\hiddenproperties.h", v4);
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sourceParentAndItem);
  return (unsigned int)v5;
}
