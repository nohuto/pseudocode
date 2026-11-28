/*
 * XREFs of ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800C8A5C
 * Callers:
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800C8108 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800C8808 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800C8D50 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x1801C89B0 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x1801C8FCC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x1801C96D8 (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x18031B550 (-ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18031C538 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180094170 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180099B84 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1800C8B18 (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 */

void __fastcall CPL_ReleaseModuleReference(struct CPLMODULE *a1)
{
  int v2; // esi
  struct _DPA *v4; // rcx
  int v5; // ebp
  int v6; // edi
  struct CPLMODULE *Ptr; // rax

  v2 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  if ( (*(_DWORD *)a1)-- == 1 )
  {
    v4 = g_hacplmLoaded;
    v2 = 1;
    if ( g_hacplmLoaded )
    {
      v5 = *(_DWORD *)g_hacplmLoaded;
      v6 = 0;
      if ( *(int *)g_hacplmLoaded > 0 )
      {
        while ( 1 )
        {
          Ptr = (struct CPLMODULE *)g_pfn_DPA_GetPtr(v4, v6);
          v4 = g_hacplmLoaded;
          if ( Ptr == a1 )
            break;
          if ( ++v6 >= v5 )
            goto LABEL_6;
        }
        g_pfn_DPA_DeletePtr(g_hacplmLoaded, v6);
        v4 = g_hacplmLoaded;
      }
LABEL_6:
      if ( !*(_DWORD *)v4 )
      {
        DPA_Destroy(v4);
        g_hacplmLoaded = 0LL;
      }
    }
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  if ( v2 )
  {
    _TerminateCPLModule(a1);
    LocalFree(a1);
  }
}
