/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001D598
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationTargetingTracker@@UISyncIAMEventHandler@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800761C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1800761C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationTargetingTracker,ISyncIAMEventHandler> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  if ( riid->Data1 == -1192657627
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_b8e97d25_4032_4a8e_9521_528efa5f4459.Data4[4] )
  {
    *ppv = this;
    return 0LL;
  }
  if ( riid->Data1 == -1668681785
    && *(_DWORD *)&riid->Data2 == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data2
    && *(_DWORD *)riid->Data4 == *(_DWORD *)GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4
    && *(_DWORD *)&riid->Data4[4] == *(_DWORD *)&GUID_9c89efc7_3c2d_4913_897f_dd317f677138.Data4[4] )
  {
    *ppv = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncIAMEventHandler>;
    return 0LL;
  }
  return 2147500034LL;
}
