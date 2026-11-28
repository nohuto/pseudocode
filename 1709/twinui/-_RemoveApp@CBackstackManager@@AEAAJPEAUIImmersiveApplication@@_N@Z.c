/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x1800156D0
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180015800 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180057B30 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801C58C0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x1800155E8 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     McTemplateU0z @ 0x1800159D4 (McTemplateU0z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x1800580C0 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(CBackstackManager *this, IImmersiveApplication *pApp, bool fNotifyIAM)
{
  IApplicationViewCollection *ptr; // rbx
  int v6; // ebx
  _MCGEN_TRACE_CONTEXT *v7; // rcx
  CMemString<CMemString_PolicyCoTaskMem> spszAppId; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spAppViewCollection; // [rsp+48h] [rbp+28h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(this, pApp, SRR_PRUNED, fNotifyIAM);
  spAppViewCollection.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)&spAppViewCollection.ptr_) >= 0 )
  {
    spszAppId._psz = 0LL;
    ptr = spAppViewCollection.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spszAppId);
    if ( ptr->GetViewForApplication(ptr, pApp, (IApplicationView **)&spszAppId) >= 0 )
      (*(void (__fastcall **)(wchar_t *, _QWORD))(*(_QWORD *)spszAppId._psz + 200LL))(spszAppId._psz, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spszAppId);
  }
  v6 = BackstackHelpers::SetBackstackTimestampForApp(pApp, &BackstackHelpers::s_FILETIME_MIN);
  if ( v6 >= 0 && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    spszAppId._psz = 0LL;
    CoTaskMemFree(0LL);
    if ( pApp->GetApplicationId(pApp, (wchar_t **)&spszAppId) >= 0
      && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0z(v7, &BackstackManager_RemoveApp_Info, spszAppId._psz);
    }
    CoTaskMemFree(spszAppId._psz);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppViewCollection);
  return (unsigned int)v6;
}
