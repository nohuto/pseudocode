/*
 * XREFs of ?QueueNotifyGameBarForKGLUpdateIfNecessary@BroadcastDVRComponent@@AEAAJPEAK0@Z @ 0x180070BD8
 * Callers:
 *     ?StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x180070830 (-StaticKGLSettingsRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180012DE0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ @ 0x18001868C (-BroadcastDVRComponent_OlderOneSettingsKGL@GameDVRTraceProvider@@SAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003F10C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003F1DC (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800451D8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z @ 0x180070D3C (-IsNewKGLVersionAvailable@BroadcastDVRComponent@@AEAA_NPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___ @ 0x1800B5334 (Windows--Internal--ComTaskPool--QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___.c)
 *     ?BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ @ 0x1800B59B4 (-BroadcastDVRComponent_ActivateForKGLUpdate_Queueing@GameDVRTraceProvider@@SAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z @ 0x18015EF10 (-BroadcastDVRComponent_NoRecentGameActivity@GameDVRTraceProvider@@SAX_KK@Z.c)
 *     ?GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z @ 0x18016131C (-GetDifferenceInMinutes@BroadcastDVRComponent@@AEAAJPEBU_SYSTEMTIME@@PEBU_FILETIME@@PEA_K@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180164748 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::QueueNotifyGameBarForKGLUpdateIfNecessary(
        BroadcastDVRComponent *this,
        unsigned int *a2,
        unsigned int *a3)
{
  BroadcastDVRComponent *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  __int64 v13; // rdx
  HKEY v14; // rcx
  BroadcastDVRComponent *v15; // rcx
  int DifferenceInMinutes; // eax
  unsigned __int64 v17; // rax
  unsigned int v18; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v19; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+30h] [rbp-30h]
  struct _FILETIME v21; // [rsp+38h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( !a2 )
  {
    v13 = 1422LL;
LABEL_19:
    v11 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80004003LL);
    return v11;
  }
  if ( !a3 )
  {
    v13 = 1423LL;
    goto LABEL_19;
  }
  *a2 = 0;
  *a3 = 0;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\KGL\\OneSettings",
         (const WCHAR *)L"ActivateOnUpdate",
         a3) < 0 )
    return 0LL;
  if ( !*a3 )
    return 0LL;
  if ( !BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) )
    return 0LL;
  v18 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
         (const WCHAR *)L"AllowKGLUpdates",
         &v18) >= 0 )
  {
    if ( v18 )
      return 0LL;
  }
  if ( *a3 != -1 )
  {
    SystemTime = 0LL;
    GetSystemTime(&SystemTime);
    v21 = 0LL;
    if ( (int)SHRegGetFILETIME(v14, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", L"LastGameActivity", &v21) < 0 )
      return 0LL;
    v19 = 0LL;
    DifferenceInMinutes = BroadcastDVRComponent::GetDifferenceInMinutes(v15, &SystemTime, &v21, &v19);
    if ( DifferenceInMinutes < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5C0,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)DifferenceInMinutes,
        v18);
      return 0LL;
    }
    v17 = *a3;
    v6 = (BroadcastDVRComponent *)v19;
    if ( v19 > v17 )
    {
      GameDVRTraceProvider::BroadcastDVRComponent_NoRecentGameActivity(v19, v17);
      return 0LL;
    }
  }
  if ( BroadcastDVRComponent::IsNewKGLVersionAvailable(v6, a2) && BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Queueing();
    v19 = (unsigned __int64)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    v7 = *a2;
    v19 = (unsigned __int64)this;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    v8 = *((unsigned int *)this + 67);
    v20 = v7;
    v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_a34c8618806693e8e74fc06704696ec1___(v10, v9, v8, &v19);
    if ( v19 )
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( this )
      (*(void (__fastcall **)(BroadcastDVRComponent *))(*(_QWORD *)this + 16LL))(this);
    return v11;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OlderOneSettingsKGL();
  return 0LL;
}
