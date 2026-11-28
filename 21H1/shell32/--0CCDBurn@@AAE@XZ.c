/*
 * XREFs of ??0CCDBurn@@AAE@XZ @ 0x6996DE3D
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CGHXZ @ 0x6996DC23 (-_IsBurningNow@CCDBurn@@CGHXZ.c)
 *     _CCDBurn_CreateInstance@12 @ 0x6996DCA0 (_CCDBurn_CreateInstance@12.c)
 *     ?CDBurn_Erase@@YGJH@Z @ 0x69A28782 (-CDBurn_Erase@@YGJH@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z @ 0x69A2886B (-CDBurn_GetLiveFSDiscInfo@@YGJHPAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YGJHPAH000@Z @ 0x69A289D0 (-CDBurn_GetTaskInfo@@YGJHPAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UAGJXZ @ 0x69A2A350 (-IsWizardUp@CCDBurn@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

CCDBurn *__thiscall CCDBurn::CCDBurn(CCDBurn *this)
{
  CCDBurn *result; // eax

  *((_DWORD *)this + 1) = 0;
  result = this;
  *(_DWORD *)this = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CCDBurn::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 4) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 5) = &CCDBurn::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 6) = &CCDBurn::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 7) = &CCDBurn::`vftable'{for `ICDBurn'};
  *((_DWORD *)this + 8) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *((_DWORD *)this + 9) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 10) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *((_DWORD *)this + 11) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *((_DWORD *)this + 12) = &CCDBurn::`vftable'{for `IWizardSite'};
  *((_DWORD *)this + 13) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 14) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *((_DWORD *)this + 15) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  *((_DWORD *)this + 16) = 1;
  return result;
}
