/*
 * XREFs of ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180008998
 * Callers:
 *     ?RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180008980 (-RemoveApp@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1800343A0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x180179CD0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 *     ?RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18017A0A0 (-RemoveAppForSystemAction@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL_REASON@@_N@Z @ 0x18005044C (-_CleanupAppStateOnRemoval@CBackstackManager@@AEAAXPEAUIImmersiveApplication@@W4SWITCHER_REMOVAL.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18007BF0C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_RemoveApp(__int64 a1, BackstackHelpers *a2, char a3, __int64 a4)
{
  unsigned int v4; // eax
  const struct _FILETIME *v7; // r8
  void *v8; // rbx
  int v9; // ebx
  void *ppvOut[2]; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+40h] [rbp+10h] BYREF

  v4 = a4;
  LOBYTE(a4) = a3;
  CBackstackManager::_CleanupAppStateOnRemoval(a1, a2, v4, a4);
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(a1 + 16),
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         ppvOut) >= 0 )
  {
    pv = 0LL;
    v8 = ppvOut[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    if ( (*(int (__fastcall **)(void *, BackstackHelpers *, LPVOID *))(*(_QWORD *)v8 + 56LL))(v8, a2, &pv) >= 0 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)pv + 224LL))(pv, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  }
  v9 = BackstackHelpers::SetBackstackTimestampForApp(
         a2,
         (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
         v7);
  if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(BackstackHelpers *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv) >= 0
      && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0z(&MICROSOFT_TWINUI_PUBLISHER_Context, &BackstackManager_RemoveApp_Info, pv);
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(ppvOut);
  return (unsigned int)v9;
}
