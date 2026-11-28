/*
 * XREFs of ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z @ 0x180065C10
 * Callers:
 *     ?RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ @ 0x1800249BC (-RuntimeClassInitialize@EnterpriseChromeServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@BackTracker@@QEAAJXZ @ 0x180039CF8 (-RuntimeClassInitialize@BackTracker@@QEAAJXZ.c)
 *     ?SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004DC40 (-SubscribeToServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z @ 0x18008BE4C (-RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiv.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x18008C394 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B6E64 (-RuntimeClassInitialize@AsyncCallResult@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUII.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800399E0 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ @ 0x180065C98 (-RuntimeClassInitialize@CreationThreadDispatcher@@QEAAJXZ.c)
 *     ??0CreationThreadDispatcher@@QEAA@XZ @ 0x18006625C (--0CreationThreadDispatcher@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(
        CreationThreadDispatcher **result)
{
  char *v2; // rax
  CreationThreadDispatcher *v3; // rax
  CreationThreadDispatcher *v4; // rbx
  int v5; // edi
  Microsoft::WRL::ComPtr<CreationThreadDispatcher> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CreationThreadDispatcher> allocator; // [rsp+38h] [rbp+10h]

  *result = 0LL;
  v2 = (char *)operator new(0x38uLL, &std::nothrow);
  allocator.buffer_ = v2;
  if ( v2 )
  {
    CreationThreadDispatcher::CreationThreadDispatcher((CreationThreadDispatcher *)v2);
    object.ptr_ = v3;
    v4 = v3;
    v5 = CreationThreadDispatcher::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
    {
      if ( v4 )
        _InterlockedIncrement(&v4->refcount_);
      *result = v4;
      v5 = 0;
    }
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
