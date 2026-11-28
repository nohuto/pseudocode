/*
 * XREFs of _lambda_1b94e154fa6995bed65bd4f099e30079_::operator() @ 0x18043FB38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1b94e154fa6995bed65bd4f099e30079___::Run @ 0x1804447D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1b94e154fa6995bed65bd4f099e30079___--Run.c)
 * Callees:
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18000A040 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_1b94e154fa6995bed65bd4f099e30079_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, unsigned __int16 *, GUID *, __int64 *); // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, &v8) >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
      if ( (int)FECommon_CSyncRootManager_CreateInstance(&GUID_387fdb83_dd33_4995_9d2d_1f647e846705, &v7) >= 0 )
      {
        v6 = 0LL;
        v2 = v7;
        v3 = *(int (__fastcall **)(__int64, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v7 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
        if ( v3(v2, v8, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, &v6) >= 0 )
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 72LL))(v6, ppv);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
