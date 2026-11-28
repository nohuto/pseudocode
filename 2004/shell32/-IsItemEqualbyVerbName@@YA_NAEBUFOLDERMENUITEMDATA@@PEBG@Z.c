/*
 * XREFs of ?IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z @ 0x1803C5B10
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1803C5640 (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall IsItemEqualbyVerbName(const struct FOLDERMENUITEMDATA *a1, const unsigned __int16 *a2)
{
  bool v3; // si
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v6; // rbx
  int (__fastcall *v7)(__int64, HKEY *, LPCWCH *); // rdi
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    v10 = 0LL;
    v5 = **v4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    if ( v5(v4, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v10) >= 0 )
    {
      hKey = 0LL;
      lpString2 = 0LL;
      v6 = v10;
      v7 = *(int (__fastcall **)(__int64, HKEY *, LPCWCH *))(*(_QWORD *)v10 + 32LL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString2,
        0LL);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      if ( v7(v6, &hKey, &lpString2) >= 0 )
        v3 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
      if ( lpString2 )
        CoTaskMemFree((LPVOID)lpString2);
      if ( hKey )
        RegCloseKey(hKey);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return v3;
}
