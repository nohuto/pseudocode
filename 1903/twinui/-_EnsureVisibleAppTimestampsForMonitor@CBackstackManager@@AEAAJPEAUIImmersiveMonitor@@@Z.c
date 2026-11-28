/*
 * XREFs of ?_EnsureVisibleAppTimestampsForMonitor@CBackstackManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18017B90C
 * Callers:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x18017B1A0 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x180037C0C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801178EC (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIImmersiveMonitor@@V?$ComPtr@UIAppLayout@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIImmersiveMonitor@@@@V?$CDefaultKeyCompare@PEAUIImmersiveMonitor@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIImmersiveMonitor@@AEBV?$ComPtr@UIAppLayout@@@WRL@Microsoft@@PEAV345@@Z @ 0x18017B6BC (-_AddUpdateItem@-$CSimpleHashTable@PEAUIImmersiveMonitor@@V-$ComPtr@UIAppLayout@@@WRL@Microsoft@.c)
 *     ?_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z @ 0x18017B7C4 (-_CacheAppLayout@CBackstackManager@@AEAAJPEAUIAppLayout@@@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAX@Z @ 0x18017BD60 (-s_LookupEntry@-$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V-$CDefaultHashPolicy@P.c)
 *     ?SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18017BF44 (-SetActivationTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_EnsureVisibleAppTimestampsForMonitor(
        CBackstackManager *this,
        IImmersiveMonitor *pMonitor)
{
  IImmersiveAppPositionerPriv *ptr; // rbx
  CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *rgBuckets; // rcx
  IAppLayout *v5; // rbx
  CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v6; // rax
  LANGID ThreadUILanguage; // ax
  int v8; // eax
  IAppLayout *v9; // rdi
  unsigned int v10; // esi
  _FILETIME v11; // rdi
  unsigned __int64 v12; // rdx
  bool v13; // al
  _FILETIME *p_ftActivation; // rdx
  int v15; // edx
  IImmersiveAppPositionerPriv *v16; // rcx
  _FILETIME ftBackstack; // [rsp+30h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spAppLayout; // [rsp+38h] [rbp-61h] BYREF
  int fForeground; // [rsp+40h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItemEnum> spEnum; // [rsp+48h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppPositionerPriv> spAppPos; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> spPrevAppLayout; // [rsp+58h] [rbp-41h] BYREF
  _FILETIME ftForeground; // [rsp+60h] [rbp-39h] BYREF
  void *key; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME ftActivation; // [rsp+70h] [rbp-29h] BYREF
  APP_LAYOUT_ENUM_ITEM aleItem; // [rsp+80h] [rbp-19h] BYREF

  spAppPos.ptr_ = 0LL;
  key = pMonitor;
  if ( IUnknown_QueryService(
         pMonitor,
         (const GUID *const)&SID_ImmersiveAppPositioner,
         &GUID_6bc17ce2_162a_4955_ba14_e826d1b5f2e3,
         (void **)&spAppPos.ptr_) >= 0 )
  {
    spAppLayout.ptr_ = 0LL;
    ptr = spAppPos.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppLayout);
    if ( ptr->GetAppLayout(ptr, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, (void **)&spAppLayout.ptr_) >= 0 )
    {
      rgBuckets = this->_appLayoutsOnSuspend._rgBuckets;
      v5 = 0LL;
      spPrevAppLayout.ptr_ = 0LL;
      if ( rgBuckets )
      {
        v6 = CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               (CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)rgBuckets,
               this->_appLayoutsOnSuspend._cBuckets,
               &key);
        if ( v6->_state == OCCUPIED )
        {
          Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
            (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *)&spPrevAppLayout,
            (const Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *)&v6->_value);
          v5 = spPrevAppLayout.ptr_;
        }
      }
      spEnum.ptr_ = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v8 = IsBiDiLocale(ThreadUILanguage);
      v9 = spAppLayout.ptr_;
      v10 = v8 != 0 ? 0xFFFFFFFE : 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnum);
      if ( v9->GetItemEnumEx(v9, 0LL, (ABSOLUTE_DIRECTION)(v10 + 1), ALEF_NONE, &spEnum.ptr_) >= 0 )
      {
        GetSystemTimeAsFileTime(&ftBackstack);
        v11 = ftBackstack;
        ftActivation = ftBackstack;
        while ( 1 )
        {
          if ( spEnum.ptr_->GetNextItem(spEnum.ptr_, ALIT_APP, &aleItem) < 0 )
            goto LABEL_21;
          if ( this->_cSuspendCount )
          {
            BackstackHelpers::SetBackstackTimestampForApp(aleItem.pImmApp, &ftBackstack);
            v12 = ((unsigned __int64)ftBackstack.dwHighDateTime << 32) + ++ftBackstack.dwLowDateTime;
            ftBackstack.dwHighDateTime = HIDWORD(v12);
          }
          else
          {
            BackstackHelpers::SetBackstackTimestampForApp(aleItem.pImmApp, &BackstackHelpers::s_FILETIME_MAX);
          }
          fForeground = 0;
          aleItem.pImmApp->IsForeground(aleItem.pImmApp, &fForeground);
          v13 = v5 && !v5->ContainsApp(v5, aleItem.pImmApp);
          if ( fForeground )
            break;
          if ( v13 )
          {
            p_ftActivation = &ftActivation;
LABEL_20:
            BackstackHelpers::SetActivationTimestampForApp(aleItem.pImmApp, p_ftActivation);
          }
        }
        ftForeground = (_FILETIME)((HIDWORD(*(unsigned __int64 *)&v11) << 32) + v11.dwLowDateTime + 1LL);
        p_ftActivation = &ftForeground;
        goto LABEL_20;
      }
LABEL_21:
      CBackstackManager::_CacheAppLayout(this, spAppLayout.ptr_);
      CSimpleHashTable<IImmersiveMonitor *,Microsoft::WRL::ComPtr<IAppLayout>,CDefaultHashPolicy<IImmersiveMonitor *>,CDefaultKeyCompare<IImmersiveMonitor *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        &this->_appLayoutsOnSuspend,
        v15,
        (IImmersiveMonitor *const *)&key,
        (const Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IObjectWithWindow> *)&spAppLayout);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spEnum);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPrevAppLayout);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppLayout);
  }
  v16 = spAppPos.ptr_;
  if ( spAppPos.ptr_ )
  {
    spAppPos.ptr_ = 0LL;
    v16->Release(v16);
  }
  return 0LL;
}
