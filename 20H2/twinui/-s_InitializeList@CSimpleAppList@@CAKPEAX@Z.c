/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CAKPEAX@Z @ 0x18027C550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x18027B620 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x18027B818 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804032A4 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeList(LPCITEMIDLIST *this)
{
  void *v2; // rbx
  IShellFolder *v3; // rbx
  char v4; // bl
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  void *v7; // [rsp+38h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-10h] BYREF
  int v9; // [rsp+70h] [rbp+20h] BYREF
  IShellFolder *psfParent; // [rsp+78h] [rbp+28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp+30h] BYREF
  void *ppvItem; // [rsp+88h] [rbp+38h] BYREF

  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0LL, 1u, &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, ppv) >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      if ( SHCreateItemFromIDList(this[3], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
      {
        psfParent = 0LL;
        v2 = v7;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IShellFolder **))(*(_QWORD *)v2 + 24LL))(
               v2,
               0LL,
               &BHID_SFObject,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &psfParent) >= 0 )
        {
          v6 = 0LL;
          v3 = psfParent;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
          if ( ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, __int64 *))v3->lpVtbl->EnumObjects)(
                 v3,
                 0LL,
                 64LL,
                 &v6) >= 0 )
          {
            v4 = 1;
            do
            {
              if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v6 + 24LL))(
                     v6,
                     1LL,
                     &pidl) )
              {
                break;
              }
              ppvItem = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
              if ( SHCreateItemWithParent(0LL, psfParent, pidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
                && (int)IsAppLockScreenCapable(ppvItem, ppv[0], *((unsigned int *)this + 8), &v9) >= 0
                && v9 )
              {
                if ( CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Au, 0LL, (LPARAM)pidl) )
                  pidl = 0LL;
                else
                  v4 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
            }
            while ( v4 );
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&psfParent);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  CAppListHelper::PostMessageW((CAppListHelper *)this, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release((CAppListHelper *)this);
  return 0LL;
}
