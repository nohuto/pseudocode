/*
 * XREFs of ?SubscribeToServices@TabletModePositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180075390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z @ 0x180056870 (-RegisterShowMoveSize@WindowManagementEvents@@UEAAJPEAUIWindowManagementShowMoveSizeEvents@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositionerManager::SubscribeToServices(
        TabletModePositionerManager *this,
        IServiceProvider *pServiceProvider)
{
  void **p_parrayT; // rdi
  Microsoft::WRL::ComPtr<IGITCookieObject> *parrayT; // rcx
  HRESULT v6; // ebx
  IWindowManagementShowMoveSizeEvents *v7; // rdx
  WindowManagementEvents *v8; // rcx
  __int64 (__fastcall *v9)(WindowManagementEvents *, IWindowManagementShowMoveSizeEvents *); // rax
  int v10; // eax
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_parrayT = (void **)&this->m_layoutChangedListeners._rgspCallbacks._parrayT;
  parrayT = this->m_layoutChangedListeners._rgspCallbacks._parrayT;
  if ( parrayT )
  {
    *p_parrayT = 0LL;
    ((void (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> *))parrayT->ptr_[2].__vftable)(parrayT);
  }
  v6 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
         &GUID_45b9a96a_a75e_486a_be8f_12055bb1d55c,
         p_parrayT);
  if ( v6 < 0 )
  {
    v12 = 90;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_layoutChangedListeners._rgspCallbacks._celemCapacity);
    v6 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&this->m_layoutChangedListeners._rgspCallbacks._celemCapacity);
    if ( v6 < 0 )
    {
      v12 = 91;
    }
    else
    {
      v7 = (IWindowManagementShowMoveSizeEvents *)((unsigned __int64)&this->gap50 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_privilegedPresentationOperations >> 64));
      v8 = (WindowManagementEvents *)*p_parrayT;
      v9 = *(__int64 (__fastcall **)(WindowManagementEvents *, IWindowManagementShowMoveSizeEvents *))(*(_QWORD *)*p_parrayT + 56LL);
      if ( v9 == WindowManagementEvents::RegisterShowMoveSize )
        v10 = WindowManagementEvents::RegisterShowMoveSize(v8, v7);
      else
        v10 = v9(v8, v7);
      v6 = v10;
      if ( v10 >= 0 )
        return 0LL;
      v12 = 92;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\tabletmode\\lib\\tabletmodepositionermanager.cpp",
    v6);
  return (unsigned int)v6;
}
