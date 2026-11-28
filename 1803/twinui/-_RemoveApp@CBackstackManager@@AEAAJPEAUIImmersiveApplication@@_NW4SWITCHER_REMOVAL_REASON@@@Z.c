/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x18000FE10
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000FF20 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18003C680 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x180103FC0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180104B90 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18000FD28 (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18003C950 (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(__int64 a1, BackstackHelpers *a2, char a3, unsigned int a4)
{
  const struct _FILETIME *v6; // r8
  void *v7; // rbx
  int v8; // ebx
  __int64 v9; // rcx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+10h] BYREF

  CBackstackManager::_CleanupAppStateOnRemoval(a1, (__int64)a2, a4, a3);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         ppvOut) >= 0 )
  {
    pv = 0LL;
    v7 = ppvOut[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
    if ( (*(int (__fastcall **)(void *, BackstackHelpers *, LPVOID *))(*(_QWORD *)v7 + 56LL))(v7, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 224LL))(pv, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pv);
  }
  v8 = BackstackHelpers::SetBackstackTimestampForApp(
         a2,
         (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
         v6);
  if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(BackstackHelpers *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0z(v9, (__int64)&BackstackManager_RemoveApp_Info, (const wchar_t *)pv);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppvOut);
  return (unsigned int)v8;
}
