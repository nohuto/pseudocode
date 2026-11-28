/*
 * XREFs of ?GetPickerOverrideFolder@CFilePickerController@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1802BE3A4
 * Callers:
 *     ?v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ @ 0x1802C9A40 (-v_DetermineInitialNavigationLocation@CFilePickerController@@MEAAXXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000B510 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_AddObjectParam_3 @ 0x1802BB480 (BindCtx_AddObjectParam_3.c)
 *     BindCtx_CreateWithObjectParam_3 @ 0x1802BB580 (BindCtx_CreateWithObjectParam_3.c)
 *     ?GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z @ 0x1802BC9A8 (-GetAllowedOverrideFolderParsingName@@YAJQEBGPEAPEAG@Z.c)
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x1802C021C (-IsExplorerSharedPCMode@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CFilePickerController::GetPickerOverrideFolder(IBindCtx *this, struct IShellItem **a2)
{
  unsigned __int16 *v3; // rcx
  int AllowedOverrideFolderParsingName; // ebx
  IBindCtx *v6; // rdx
  int v7; // eax
  CDummyUnknown *v8; // r8
  __int64 v9; // rdx
  unsigned __int16 *v10; // [rsp+30h] [rbp-10h] BYREF
  char v11; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  IBindCtx *pbc; // [rsp+50h] [rbp+10h] BYREF
  PCWSTR pszPath; // [rsp+58h] [rbp+18h] BYREF

  pbc = this;
  *a2 = 0LL;
  if ( !IsExplorerSharedPCMode() )
    return 2147500037LL;
  pszPath = 0LL;
  v10 = 0LL;
  v11 = 1;
  AllowedOverrideFolderParsingName = GetAllowedOverrideFolderParsingName(v3, &v10);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&pszPath,
      v10);
  if ( AllowedOverrideFolderParsingName >= 0 )
  {
    pbc = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
    v7 = BindCtx_CreateWithObjectParam_3((__int64)L"Parse Translate Aliases", v6, (__int64 *)&pbc);
    AllowedOverrideFolderParsingName = v7;
    if ( v7 >= 0 )
    {
      v7 = BindCtx_AddObjectParam_3((__int64)pbc, (__int64)L"BindApplicationAsFolder", v8);
      AllowedOverrideFolderParsingName = v7;
      if ( v7 >= 0 )
      {
        v7 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)a2);
        AllowedOverrideFolderParsingName = v7;
        if ( v7 >= 0 )
        {
          AllowedOverrideFolderParsingName = 0;
          goto LABEL_14;
        }
        v9 = 315LL;
      }
      else
      {
        v9 = 314LL;
      }
    }
    else
    {
      v9 = 313LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v7);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return (unsigned int)AllowedOverrideFolderParsingName;
}
