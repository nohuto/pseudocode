/*
 * XREFs of ?SubscribeToServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055F60
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800108C0 (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18003D16C (-RegisterApplicationNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x180055D9C (-RegisterSessionIdleNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ?GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z @ 0x180056098 (-GetPBMBindingHandle@CPlaybackManager@@AEAAJPEAPEAX@Z.c)
 *     ?Start@CAudioSrvMonitor@@QEAAJXZ @ 0x18005612C (-Start@CAudioSrvMonitor@@QEAAJXZ.c)
 *     ?RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z @ 0x18005623C (-RegisterAppCrusherNotification@CPlaybackManager@@AEAAJPEAUIServiceProvider@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B72D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x18032746C (-UnregisterAppCrusherNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z @ 0x1803274F8 (-UnregisterApplicationNotification@CPlaybackManager@@AEAAXPEAUIServiceProvider@@@Z.c)
 *     ?UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ @ 0x180327584 (-UnregisterSessionIdleNotification@CPlaybackManager@@AEAAXXZ.c)
 */

__int64 __fastcall CPlaybackManager::SubscribeToServices(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  CPlaybackManager *v6; // rcx
  bool v7; // al

  Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 19, (__int64)a2);
  v4 = CPlaybackManager::RegisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
  if ( v4 < 0
    || (v4 = CPlaybackManager::RegisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (v4 = CPlaybackManager::RegisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40), a2), v4 < 0)
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20),
        v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
               a2,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 160),
        v4 < 0) )
  {
    if ( *((_DWORD *)this + 46) )
      CPlaybackManager::UnregisterApplicationNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 47) )
      CPlaybackManager::UnregisterAppCrusherNotification((CPlaybackManager *)((char *)this - 40), a2);
    if ( *((_DWORD *)this + 48) )
      CPlaybackManager::UnregisterSessionIdleNotification((CPlaybackManager *)((char *)this - 40));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 21);
  }
  else
  {
    v5 = operator new(0x20uLL);
    if ( v5 )
    {
      *v5 = &pplx::details::_Chore::`vftable';
      v5[3] = 0LL;
      v5[1] = ((unsigned __int64)this + 144) & -(__int64)(this != (CPlaybackManager *)40);
      *((_DWORD *)v5 + 4) = 1;
      *((_DWORD *)v5 + 5) = 1;
    }
    *((_QWORD *)this + 32) = v5;
    if ( v5 )
    {
      CAudioSrvMonitor::Start(v5);
      v7 = *(_DWORD *)(*((_QWORD *)this + 32) + 20LL) == 4;
      *((_BYTE *)this + 264) = v7;
      if ( v7 )
        CPlaybackManager::GetPBMBindingHandle(v6, (void **)this + 25);
    }
  }
  return (unsigned int)v4;
}
