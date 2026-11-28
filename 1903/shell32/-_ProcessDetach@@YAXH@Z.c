/*
 * XREFs of ?_ProcessDetach@@YAXH@Z @ 0x18008C04C
 * Callers:
 *     DllMain @ 0x18011402C (DllMain.c)
 * Callees:
 *     DSA_Destroy @ 0x180031380 (DSA_Destroy.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x18008C230 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     ?_ShellImageListTerm@@YAX_N@Z @ 0x18008C63C (-_ShellImageListTerm@@YAX_N@Z.c)
 *     ?UninitializeUrlCapabilityCache@@YAXXZ @ 0x18008C6B4 (-UninitializeUrlCapabilityCache@@YAXXZ.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180097494 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     ??_G?$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z @ 0x1800A3C5C (--_G-$CHashTableOfStructs@UHandlerClsidAndFlags@@@@QEAAPEAXI@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800AFFA8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x18022CC00 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ??_G?$CDPA@U_tagDPAProfilePaths@@V?$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAXI@Z @ 0x18022F488 (--_G-$CDPA@U_tagDPAProfilePaths@@V-$CTContainer_PolicyUnOwned@U_tagDPAProfilePaths@@@@@@QEAAPEAX.c)
 *     ?Release@CItemHandlerCache@@UEAAKXZ @ 0x18038BCF0 (-Release@CItemHandlerCache@@UEAAKXZ.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1803DB514 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ??_GStateRepoNewMenuCache@@QEAAPEAXI@Z @ 0x1804969DC (--_GStateRepoNewMenuCache@@QEAAPEAXI@Z.c)
 */

void __fastcall _ProcessDetach(__int64 a1, int a2)
{
  int v2; // ebx
  __int64 v3; // rcx
  CDragDropHelper *v4; // rbx
  bool v5; // cl
  int v6; // edx
  CItemHandlerCache *v7; // rcx
  _QWORD *v8; // rbx
  CSyncRootManagerCache *v9; // rcx
  unsigned int v10; // edx
  CDragDropHelper *v11; // rcx
  _QWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = g_bProcessShutdown;
  if ( g_pExtCache )
  {
    CByteHashTable::_RemoveCallback(g_pExtCache, a2, 0LL, 0LL);
    if ( g_pExtCache )
      operator delete(g_pExtCache, 0x28uLL);
    g_pExtCache = 0LL;
  }
  if ( g_pTrustedInstallerSid )
  {
    LocalFree(g_pTrustedInstallerSid);
    g_pTrustedInstallerSid = 0LL;
  }
  if ( !v2 )
  {
    if ( g_hdpaFileCopyHooks )
    {
      DPA_Destroy(g_hdpaFileCopyHooks);
      g_hdpaFileCopyHooks = 0LL;
    }
    v3 = _InterlockedExchange64(&qword_18067E3E0, 0LL);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = g_pdiDragImages;
    if ( g_pdiDragImages )
    {
      v11 = g_pdiDragImages;
      *(_QWORD *)g_pdiDragImages = &CDragDropHelper::`vftable'{for `IDragSourceHelper2'};
      *((_QWORD *)v4 + 1) = &CDragDropHelper::`vftable'{for `IDropTargetHelper2'};
      *((_QWORD *)v4 + 2) = &CDragDropHelper::`vftable'{for `IInitializeWithWindow'};
      CDragDropHelper::_FreeDragData(v11);
      SafeRelease<IUpdatableItemSet>((char *)v4 + 32);
      operator delete(v4, 0x520uLL);
      g_pdiDragImages = 0LL;
    }
    SHUnregisterClassesW(g_hinst, &off_18056D160, 43LL);
    if ( !g_bProcessShutdown )
      _ShellImageListTerm(v5);
    LocalFree((HLOCAL)g_pszCurrentThemePath);
    g_pszCurrentThemePath = 0LL;
    LocalFree(g_pszStyles);
    g_pszStyles = 0LL;
    if ( !g_bProcessShutdown && CControlPanelFolder::s_dsaTemporaryAppId )
    {
      DSA_Destroy(CControlPanelFolder::s_dsaTemporaryAppId);
      CControlPanelFolder::s_dsaTemporaryAppId = 0LL;
    }
    v7 = g_pItemHandlerCache;
    g_pItemHandlerCache = 0LL;
    if ( v7 )
      CItemHandlerCache::Release(v7);
    v8 = g_pdpaProfilePaths;
    if ( g_pdpaProfilePaths )
    {
      if ( *(_QWORD *)g_pdpaProfilePaths )
      {
        g_pfn_DPA_DestroyCallback(*(HDPA *)g_pdpaProfilePaths, (PFNDAENUMCALLBACK)DPA_LocalFreeCB<_tagpropertykey>, 0LL);
        *v8 = 0LL;
        v8 = g_pdpaProfilePaths;
      }
      if ( v8 )
        CDPA<_tagDPAProfilePaths,CTContainer_PolicyUnOwned<_tagDPAProfilePaths>>::`scalar deleting destructor'(v8);
      g_pdpaProfilePaths = 0LL;
    }
    v9 = g_pSyncRootManagerCache;
    g_pSyncRootManagerCache = 0LL;
    if ( v9 )
      CSyncRootManagerCache::Release(v9);
    if ( !g_bProcessShutdown && g_pftdCache )
    {
      v12[1] = 0LL;
      v12[0] = _ReleaseDescriptionCB;
      CByteHashTable::_RemoveCallback(g_pftdCache, v6, CHashTableOfStructs<FILECLASSENTRY>::s_DestroyCallback, v12);
      if ( g_pftdCache )
        CHashTableOfStructs<HandlerClsidAndFlags>::`scalar deleting destructor'(g_pftdCache);
      g_pftdCache = 0LL;
    }
    UninitializeUrlCapabilityCache();
    if ( g_pcssCache )
    {
      CachedShellState::Destroy(g_pcssCache);
      g_pcssCache = 0LL;
    }
    if ( StateRepoNewMenuCache::s_instance )
    {
      StateRepoNewMenuCache::`scalar deleting destructor'(StateRepoNewMenuCache::s_instance, v10);
      StateRepoNewMenuCache::s_instance = 0LL;
    }
    DeleteCriticalSection(&g_csGlobalCachedObject);
    if ( g_hinstImageRes )
    {
      FreeLibrary(g_hinstImageRes);
      g_hinstImageRes = 0LL;
    }
  }
  _CleanupProcessAttachStuff();
}
