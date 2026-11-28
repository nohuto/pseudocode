/*
 * XREFs of ?GetFolderFromPath@CBrokeredLauncher@@CAJPEAUHSTRING__@@PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1801597F4
 * Callers:
 *     _lambda_81f65fd12401e7d0ada18c72800aa28a_::operator() @ 0x1800BBD10 (_lambda_81f65fd12401e7d0ada18c72800aa28a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18003BEAC (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CBrokeredLauncher::GetFolderFromPath(HSTRING a1, struct Windows::Storage::IStorageFolder **a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // r9
  __int64 v6; // rdx
  HRESULT v7; // eax
  int v8; // eax
  struct Windows::Storage::IStorageFolder *v9; // rax
  struct Windows::Storage::IStorageFolder *v10; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-49h] BYREF
  char v13[8]; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v14[17]; // [rsp+38h] [rbp-31h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  struct Windows::Storage::IStorageFolder *v16; // [rsp+D8h] [rbp+6Fh] BYREF
  PCWSTR pszPath; // [rsp+E0h] [rbp+77h] BYREF
  void *ppv; // [rsp+E8h] [rbp+7Fh] BYREF

  v12[1] = -2LL;
  *a2 = 0LL;
  pszPath = 0LL;
  v12[0] = WindowsGetStringRawBuffer(a1, 0LL);
  v14[0] = off_180479A20;
  v14[1] = v12;
  v14[13] = v14;
  v3 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (LPVOID *)&pszPath,
         (__int64)v13);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 1219LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)v5);
    goto LABEL_14;
  }
  if ( !pszPath )
  {
    v4 = -2147024882;
    v5 = 2147942414LL;
    v6 = 1220LL;
    goto LABEL_5;
  }
  ppv = 0LL;
  v7 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v4 = v7;
  if ( v7 >= 0 )
  {
    v16 = 0LL;
    v8 = CreateStorageItemFromShellItem_FullTrustCaller(ppv, 4096LL, &GUID_72d1cb78_b3ef_4f75_a80b_6fd9dae2944b, &v16);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = v16;
      v16 = 0LL;
      *a2 = v9;
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CA,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v8);
    }
    v10 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(struct Windows::Storage::IStorageFolder *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C7,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_14:
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return v4;
}
