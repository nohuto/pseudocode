/*
 * XREFs of ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BAABC
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802BA274 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802BA084 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x1802BAA20 (-_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x1804960C8 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

void __fastcall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int lEvent,
        const _ITEMIDLIST_ABSOLUTE *pidl1,
        IShellItem2 *a4)
{
  LPITEMIDLIST v6; // rax
  const ITEMIDLIST *v7; // r14
  _WORD *v8; // rcx
  IShellItem2 *ptr; // rbx
  ITEMIDLIST *v10; // rbx
  Microsoft::WRL::ComPtr<IBackgroundTaskCapability> spBackgroundTaskCapability; // [rsp+30h] [rbp-10h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+38h] [rbp-8h] BYREF
  int fCapable; // [rsp+78h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsi2; // [rsp+88h] [rbp+48h] BYREF

  spsi2.ptr_ = a4;
  if ( lEvent == 2 || lEvent == 4 )
  {
    v6 = ILFindChild(this->_pHelper->_spidlAppsFolder._obj, pidl1);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6->mkid.cb || (v8 = (unsigned __int16 *)((char *)&v6->mkid.cb + v6->mkid.cb)) == 0LL || !*v8 )
      {
        spsi2.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
        if ( SHCreateItemWithParent(
               this->_pHelper->_spidlAppsFolder._obj,
               0LL,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               (void **)&spsi2.ptr_) >= 0 )
        {
          spBackgroundTaskCapability.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackgroundTaskCapability);
          if ( CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 (LPVOID *)&spBackgroundTaskCapability.ptr_) >= 0 )
          {
            ptr = spsi2.ptr_;
            spszAppId._psz = 0LL;
            CoTaskMemFree(0LL);
            if ( ptr->GetString(ptr, &PKEY_AppUserModel_ID, &spszAppId._psz) >= 0 )
            {
              fCapable = 0;
              if ( (lEvent == 4
                 || IsAppLockScreenCapable(
                      spsi2.ptr_,
                      spBackgroundTaskCapability.ptr_,
                      this->_pHelper->_lsac,
                      &fCapable) >= 0
                 && fCapable)
                && (!this->_pHelper->_cEntries || CSimpleAppList::_IsAppIdInEntriesToDisplay(this, spszAppId._psz)) )
              {
                v10 = ILClone(v7);
                if ( !CAppListHelper::PostMessageW(this->_pHelper, 1035 - (lEvent != 4), 0LL, (LPARAM)v10) )
                  ILFree(v10);
              }
            }
            CoTaskMemFree(spszAppId._psz);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBackgroundTaskCapability);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsi2);
      }
    }
  }
}
