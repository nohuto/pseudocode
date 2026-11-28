/*
 * XREFs of HDXA_DeleteAll @ 0x180087AE0
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086950 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     HDXA_Destroy @ 0x180087AB0 (HDXA_Destroy.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     DSA_DeleteAllItems @ 0x180030C60 (DSA_DeleteAllItems.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HDXA_DeleteAll(HDSA hdsa)
{
  int i; // edi
  IUnknown **ItemPtr; // rax
  IUnknown **v4; // rsi
  IUnknown *v5; // rcx

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(hdsa, i);
      v4 = ItemPtr;
      v5 = *ItemPtr;
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
        {
          IUnknown_SetSite(v5, 0LL);
          v5 = *v4;
        }
        ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
      }
    }
    g_pfn_DSA_DeleteAllItems(hdsa);
  }
}
