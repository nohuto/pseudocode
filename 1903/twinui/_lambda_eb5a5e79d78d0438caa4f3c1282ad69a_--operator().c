/*
 * XREFs of _lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator() @ 0x1803440A8
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180350F44 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18034F418 (-Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_eb5a5e79d78d0438caa4f3c1282ad69a_::operator()(__int64 a1)
{
  int i; // ebx
  IShellItem2 *ptr; // rbx
  int v4; // ebx
  unsigned __int64 v5; // rcx
  CItemAncestorIterator itemIterator; // [rsp+28h] [rbp-28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > nodeName; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> nodeItem; // [rsp+78h] [rbp+28h] BYREF

  itemIterator._hr = SHGetIDListFromObject(**(IUnknown ***)a1, &itemIterator._pidlFull);
  itemIterator._shellFolderCur.ptr_ = 0LL;
  itemIterator._pidlRel = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemIterator._shellFolderCur);
  if ( itemIterator._hr >= 0 )
    itemIterator._hr = SHGetDesktopFolder(&itemIterator._shellFolderCur.ptr_);
  nodeItem.ptr_ = 0LL;
  for ( i = 0; i < 3; ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&nodeItem);
    if ( !CItemAncestorIterator::Next(&itemIterator, &nodeItem.ptr_) )
      goto LABEL_16;
  }
  nodeName.m_ptr = 0LL;
  ptr = nodeItem.ptr_;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &nodeName,
    0LL);
  v4 = ptr->GetDisplayName(ptr, SIGDN_PARENTRELATIVE, &nodeName.m_ptr);
  if ( v4 >= 0 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( nodeName.m_ptr[v5] );
    if ( v5 > 1 && nodeName.m_ptr[v5 - 1] == 36 )
      **(_BYTE **)(a1 + 8) = 1;
    if ( nodeName.m_ptr )
      CoTaskMemFree(nodeName.m_ptr);
LABEL_16:
    v4 = 0;
    goto LABEL_17;
  }
  if ( nodeName.m_ptr )
    CoTaskMemFree(nodeName.m_ptr);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&nodeItem);
  CoTaskMemFree(itemIterator._pidlFull);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&itemIterator._shellFolderCur);
  return (unsigned int)v4;
}
