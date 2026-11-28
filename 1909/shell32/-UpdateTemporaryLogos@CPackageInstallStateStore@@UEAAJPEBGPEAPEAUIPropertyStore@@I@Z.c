/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x1803CF450
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030DE4 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x18030FF04 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z @ 0x1803CE89C (-GetTemporaryFolderForPackage@@YAJPEBGPEAPEAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x1803CF688 (-_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindow.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1803CFA14 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 */

__int64 __fastcall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        struct IPropertyStore **a3,
        unsigned int a4)
{
  unsigned __int64 v5; // rdi
  char *v6; // r12
  int TemporaryFolderForPackage; // ebx
  void *v9; // rcx
  __int64 v10; // r14
  _QWORD *v11; // rbx
  signed __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rdi
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v5 = a4;
  v6 = 0LL;
  TemporaryFolderForPackage = 0;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(this, a2, a2) == 7 )
  {
    pv = 0LL;
    v10 = (unsigned int)v5;
    if ( is_mul_ok(v5, 8uLL) )
    {
      TemporaryFolderForPackage = CTCoAllocPolicy::Alloc(v9, 1, 8 * v5, &pv);
      if ( TemporaryFolderForPackage >= 0 )
      {
        v19 = 0LL;
        v20 = 0LL;
        v21 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
        v20 = -1LL;
        v21 = -1LL;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage(a2, (char **)&v19);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( (_DWORD)v5 )
          {
            v11 = pv;
            v6 = (char *)v5;
            v12 = (char *)a3 - (_BYTE *)pv;
            do
            {
              v13 = *(_QWORD *)((char *)v11 + v12);
              ppv = 0LL;
              *v11 = v13;
              if ( PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
                && (int)SHCopyPropertyStore(
                          (struct IPropertyStore *)ppv,
                          *(struct IPropertyStore **)((char *)v11 + v12)) >= 0
                && (int)CPackageInstallStateStore::_CreateTemporaryImages(v14, ppv, v19, 6LL) >= 0 )
              {
                *v11 = ppv;
              }
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&ppv);
              ++v11;
              --v6;
            }
            while ( v6 );
          }
          ppv = v6;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0LL,
                                        1u,
                                        &GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        &ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)ppv + 32LL))(
                                          ppv,
                                          a2,
                                          3LL);
            if ( TemporaryFolderForPackage >= 0 )
            {
              TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD))(*(_QWORD *)ppv + 48LL))(
                                            ppv,
                                            pv,
                                            (unsigned int)v5);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 120LL))(
                                              ppv,
                                              0LL);
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        }
        if ( (_DWORD)v5 )
        {
          v15 = pv;
          do
          {
            if ( *v15 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 16LL))(*v15);
            ++v15;
            --v10;
          }
          while ( v10 );
        }
        CoTaskMemFree(pv);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)TemporaryFolderForPackage;
}
