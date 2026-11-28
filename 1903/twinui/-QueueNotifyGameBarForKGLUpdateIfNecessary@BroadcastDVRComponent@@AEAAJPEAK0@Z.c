/*
 * XREFs of ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180056BB8
 * Callers:
 *     ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180050380 (-StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ @ 0x18000D954 (-BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x180056D1C (-IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800576AC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18005777C (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___ @ 0x1800AC614 (Windows--Internal--ComTaskPool--QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___.c)
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ @ 0x1800AD5D4 (-BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z @ 0x18017FB8C (-BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z.c)
 *     ?GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z @ 0x180181AE8 (-GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180184C28 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(
        BroadcastDVRComponent *this,
        unsigned int *pdwKGLVersion,
        unsigned int *pdwKGLOneSettingsActivateOnUpdate)
{
  BroadcastDVRComponent *ptr; // rcx
  unsigned int v7; // ebx
  unsigned int dwCallingContext; // r8d
  Windows::Internal::TaskOptions v9; // edx
  Windows::Internal::TaskApartment v10; // ecx
  unsigned int v11; // ebx
  unsigned int v13; // edx
  HKEY__ *v14; // rcx
  BroadcastDVRComponent *v15; // rcx
  HRESULT DifferenceInMinutes; // eax
  unsigned __int64 v17; // rax
  unsigned int dwAllowKGLUpdates; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h]
  _FILETIME ftLastGameActivity; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEMTIME stCurrentTime; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  if ( !pdwKGLVersion )
  {
    v13 = 1422;
LABEL_19:
    v11 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      -2147467261);
    return v11;
  }
  if ( !pdwKGLOneSettingsActivateOnUpdate )
  {
    v13 = 1423;
    goto LABEL_19;
  }
  *pdwKGLVersion = 0;
  *pdwKGLOneSettingsActivateOnUpdate = 0;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\Microsoft\\KGL\\OneSettings",
         L"ActivateOnUpdate",
         pdwKGLOneSettingsActivateOnUpdate) < 0 )
    return 0LL;
  if ( !*pdwKGLOneSettingsActivateOnUpdate )
    return 0LL;
  if ( !BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
    return 0LL;
  dwAllowKGLUpdates = 1;
  if ( SHRegGetDWORD(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
         L"AllowKGLUpdates",
         &dwAllowKGLUpdates) >= 0 )
  {
    if ( dwAllowKGLUpdates )
      return 0LL;
  }
  if ( *pdwKGLOneSettingsActivateOnUpdate != -1 )
  {
    *(_QWORD *)&stCurrentTime.wYear = 0LL;
    *(_QWORD *)&stCurrentTime.wHour = 0LL;
    GetSystemTime(&stCurrentTime);
    ftLastGameActivity = 0LL;
    if ( SHRegGetFILETIME(
           v14,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
           L"LastGameActivity",
           &ftLastGameActivity) < 0 )
      return 0LL;
    spThis.ptr_ = 0LL;
    DifferenceInMinutes = BroadcastDVRComponent::GetDifferenceInMinutes(
                            v15,
                            &stCurrentTime,
                            &ftLastGameActivity,
                            (unsigned __int64 *)&spThis);
    if ( DifferenceInMinutes < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x5C0u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        DifferenceInMinutes);
      return 0LL;
    }
    v17 = *pdwKGLOneSettingsActivateOnUpdate;
    ptr = spThis.ptr_;
    if ( (unsigned __int64)spThis.ptr_ > v17 )
    {
      GameDVRTraceProvider::BroadcastDVRComponent_NoRecentGameActivity((unsigned __int64)spThis.ptr_, v17);
      return 0LL;
    }
  }
  if ( BroadcastDVRComponent::IsNewKGLVersionAvailable(ptr, pdwKGLVersion)
    && BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Queueing();
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    v7 = *pdwKGLVersion;
    spThis.ptr_ = this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
    dwCallingContext = this->_dwCallingContext;
    v20 = v7;
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___(
            v10,
            v9,
            dwCallingContext,
            (BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary::__l49::<lambda_a34c8618806693e8e74fc06704696ec1> *)&spThis);
    if ( spThis.ptr_ )
      spThis.ptr_->Release(spThis.ptr_);
    if ( this )
      this->Release(this);
    return v11;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OlderOneSettingsKGL();
  return 0LL;
}
