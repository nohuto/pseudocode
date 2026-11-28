/*
 * XREFs of ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x69A3ACA2
 * Callers:
 *     ?_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z @ 0x69CBE010 (-_s_CompareUsersByDateModified@CHomeGroupUserTileHelper@@CGHPBUIPropertyStore@@0J@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z @ 0x69CBE0B3 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CGJPBGPAPAEPAK@Z.c)
 *     ?HGIsConnectedUser@@YG_NPBG@Z @ 0x69CECBAB (-HGIsConnectedUser@@YG_NPBG@Z.c)
 *     ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD (-GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CPropertyStoreHelper *__thiscall CPropertyStoreHelper::CPropertyStoreHelper(
        CPropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_DWORD *)this = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IPropertyStore *), struct IPropertyStore *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
