/*
 * XREFs of ?SetAppIdAsDefaultForExtension@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18029AD7C
 * Callers:
 *     ?SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z @ 0x18029AF68 (-SetAppIdAsDefaultForKind@ApplicationDefaultCategoriesImpl@@AEAAJPEBG0@Z.c)
 * Callees:
 *     SHAssocEnumHandlers @ 0x180014F30 (SHAssocEnumHandlers.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     SetDefaultAssociationForAssocHandler @ 0x1804FD0B0 (SetDefaultAssociationForAssocHandler.c)
 */

__int64 __fastcall ApplicationDefaultCategoriesImpl::SetAppIdAsDefaultForExtension(
        ApplicationDefaultCategoriesImpl *this,
        const unsigned __int16 *a2,
        WCHAR *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IEnumAssocHandlers *v7; // rbx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWCH lpString2; // [rsp+38h] [rbp-28h] BYREF
  int (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-20h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppEnumHandler = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  v5 = SHAssocEnumHandlers(a3, ASSOC_FILTER_NONE, &ppEnumHandler);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v7 = ppEnumHandler;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v7->lpVtbl->Next)(v7, 1LL, &v13) )
        goto LABEL_15;
      lpString2 = 0LL;
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      if ( (**v13)(v13, &GUID_36db0196_9665_46d1_9ba7_d3709eecf9ed, &v11) >= 0 )
      {
        v8 = v11;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&lpString2,
          0LL);
        if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v8 + 32LL))(v8, &lpString2) >= 0
          && CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2 )
        {
          break;
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
    }
    v9 = SetDefaultAssociationForAssocHandler(a3);
    v6 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
LABEL_15:
      v6 = 0;
      goto LABEL_16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    if ( lpString2 )
      CoTaskMemFree((LPVOID)lpString2);
LABEL_16:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (__int64)"shell\\shell32\\applicationdefaultcategories.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  return v6;
}
