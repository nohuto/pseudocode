/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x1800F8684
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1800FFA90 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1800FFB60 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x1800AB1A0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1800FB1B4 (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1800FBA64 (-_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1803ABE08 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803AC790 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::CreateChooser(LONG_PTR dwNewLong)
{
  __int64 v2; // rcx

  if ( (int)CDUIResourceManager::InitThread(&g_AutoPlayDUILifetimeManager, 65538LL, 0LL) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && (int)CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(dwNewLong) >= 0
      && (int)CDUIResourceManager::CreateElement(
                (CDUIResourceManager *)&g_AutoPlayDUILifetimeManager,
                L"main",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)(dwNewLong + 232)) >= 0
      && (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                dwNewLong + 176,
                *(_QWORD *)(dwNewLong + 232),
                dwNewLong) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle((CAutoPlayHandlerChooser *)dwNewLong);
      (*(void (__fastcall **)(LONG_PTR, _QWORD, _QWORD))(*(_QWORD *)dwNewLong + 208LL))(dwNewLong, 0LL, 0LL);
      StartMessagePump();
      if ( *(_QWORD *)(dwNewLong + 216) )
      {
        v2 = *(_QWORD *)(dwNewLong + 216);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 10LL, &WPP_d0edd54277663364e6cb8ecacdf5b807_Traceguids);
          v2 = *(_QWORD *)(dwNewLong + 216);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
      }
    }
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_AutoPlayDUILifetimeManager);
  }
  return 0LL;
}
