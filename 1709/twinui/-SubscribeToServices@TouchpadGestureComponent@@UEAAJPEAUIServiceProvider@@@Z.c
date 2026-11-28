/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180092FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z @ 0x180071530 (-SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180071550 (-SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureComponent::SubscribeToServices(
        TouchpadGestureComponent *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  TouchpadSettingsManager *v6; // rcx
  __int64 (__fastcall *SetServiceProvider)(TouchpadSettingsManager *, IAppLayoutItem *); // rax
  int v8; // eax
  TouchpadSettingsManager *v9; // rcx
  __int64 (__fastcall *SetSettingsCache)(TouchpadSettingsManager *, IAppLayoutItem *); // rax
  int v11; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> settingsCache; // [rsp+58h] [rbp+10h] BYREF

  settingsCache.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveSettingsCache,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (void **)&settingsCache);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = v4;
    v14 = 55;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      v13);
    goto LABEL_9;
  }
  v6 = *(TouchpadSettingsManager **)&this->gap60;
  SetServiceProvider = (__int64 (__fastcall *)(TouchpadSettingsManager *, IAppLayoutItem *))v6->SetServiceProvider;
  if ( SetServiceProvider == TouchpadSettingsManager::SetServiceProvider )
    v8 = TouchpadSettingsManager::SetServiceProvider(v6, (IAppLayoutItem *)pServiceProvider);
  else
    v8 = SetServiceProvider(v6, (IAppLayoutItem *)pServiceProvider);
  v5 = v8;
  if ( v8 < 0 )
  {
    v14 = 56;
LABEL_15:
    v13 = v5;
    goto LABEL_16;
  }
  v9 = *(TouchpadSettingsManager **)&this->gap60;
  SetSettingsCache = (__int64 (__fastcall *)(TouchpadSettingsManager *, IAppLayoutItem *))v9->SetSettingsCache;
  if ( SetSettingsCache == TouchpadSettingsManager::SetSettingsCache )
    v11 = TouchpadSettingsManager::SetSettingsCache(v9, (IAppLayoutItem *)settingsCache.ptr_);
  else
    v11 = SetSettingsCache(v9, (IAppLayoutItem *)settingsCache.ptr_);
  v5 = v11;
  if ( v11 < 0 )
  {
    v14 = 57;
    goto LABEL_15;
  }
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  return v5;
}
