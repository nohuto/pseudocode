/*
 * XREFs of ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18015A104
 * Callers:
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1800559AC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::GetFolderFromPath(HSTRING path, Windows::Storage::IStorageFolder **folder)
{
  int v3; // eax
  unsigned int v4; // edi
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  HRESULT v8; // eax
  Windows::Storage::IStorageFolder *ptr; // rax
  Windows::Storage::IStorageFolder *v10; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-49h] BYREF
  wistd::function<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> v13; // [rsp+30h] [rbp-39h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<Windows::Storage::IStorageFolder> storageFolder; // [rsp+D8h] [rbp+6Fh] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > expandedPath; // [rsp+E0h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> shellItem; // [rsp+E8h] [rbp+7Fh] BYREF

  v12[1] = -2LL;
  *folder = 0LL;
  expandedPath.m_ptr = 0LL;
  v12[0] = WindowsGetStringRawBuffer(path, 0LL);
  v13.__buf_.__align = (unsigned __int64)wistd::__function::__func__lambda_1d626a36c13d972fa2f96d2bbaf6c00c__long___cdecl_unsigned_short___unsigned___int64_unsigned___int64____::_vftable_;
  *(_QWORD *)&v13.__buf_.__data[8] = v12;
  v13.__f_ = (wistd::__function::__base<long __cdecl(unsigned short *,unsigned __int64,unsigned __int64 *)> *)&v13.__buf_;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > > *)&expandedPath,
         &v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
    v6 = 1208;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v5);
    goto LABEL_14;
  }
  if ( !expandedPath.m_ptr )
  {
    v4 = -2147024882;
    v5 = -2147024882;
    v6 = 1209;
    goto LABEL_5;
  }
  shellItem.ptr_ = 0LL;
  v7 = SHCreateItemFromParsingName(
         expandedPath.m_ptr,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&shellItem.ptr_);
  v4 = v7;
  if ( v7 >= 0 )
  {
    storageFolder.ptr_ = 0LL;
    v8 = CreateStorageItemFromShellItem_FullTrustCaller(
           shellItem.ptr_,
           4096LL,
           &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b,
           &storageFolder);
    v4 = v8;
    if ( v8 >= 0 )
    {
      ptr = storageFolder.ptr_;
      storageFolder.ptr_ = 0LL;
      *folder = ptr;
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0x4BFu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    }
    v10 = storageFolder.ptr_;
    if ( storageFolder.ptr_ )
    {
      storageFolder.ptr_ = 0LL;
      v10->Release(v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x4BCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&shellItem);
LABEL_14:
  if ( expandedPath.m_ptr )
    CoTaskMemFree(expandedPath.m_ptr);
  return v4;
}
