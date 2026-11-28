/*
 * XREFs of ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18003E244
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18001E854 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003D248 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18003DD00 (-_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x18003E548 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetItemCount(CRegistryVerbsContextMenu *this)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItemArray *v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  v4 = 0LL;
  if ( (int)CRegistryVerbsContextMenu::_GetShellItemArray(this, &v4, 0) >= 0 )
    ((void (__fastcall *)(struct IShellItemArray *, unsigned int *))v4->lpVtbl->GetCount)(v4, &v3);
  v1 = v3;
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
  return v1;
}
