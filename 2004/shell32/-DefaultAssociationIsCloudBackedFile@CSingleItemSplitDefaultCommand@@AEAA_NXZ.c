/*
 * XREFs of ?DefaultAssociationIsCloudBackedFile@CSingleItemSplitDefaultCommand@@AEAA_NXZ @ 0x18025BCE0
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18025C200 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CSingleItemSplitDefaultCommand::DefaultAssociationIsCloudBackedFile(
        CSingleItemSplitDefaultCommand *this)
{
  __int64 v1; // rdi
  int (__fastcall *v2)(__int64, _QWORD, const GUID *, GUID *, __int64 *); // rbx
  __int64 v3; // rbx
  int (__fastcall *v4)(__int64, __int64, _QWORD, LPCWSTR *); // rdi
  bool v5; // bl
  LPCWSTR pszStr1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v1 = *((_QWORD *)this + 8);
  v2 = *(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v1 + 24LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
  if ( v2(v1, 0LL, &BHID_AssociationArray, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, &v8) < 0 )
  {
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  pszStr1 = 0LL;
  v3 = v8;
  v4 = *(int (__fastcall **)(__int64, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)v8 + 24LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszStr1,
    0LL);
  if ( v4(v3, 458756LL, 0LL, &pszStr1) < 0 )
  {
    if ( pszStr1 )
      CoTaskMemFree((LPVOID)pszStr1);
    goto LABEL_7;
  }
  v5 = StrCmpICW(pszStr1, L"CloudBackedFile") == 0;
  if ( pszStr1 )
    CoTaskMemFree((LPVOID)pszStr1);
LABEL_8:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v8);
  return v5;
}
