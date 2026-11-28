/*
 * XREFs of ?SetSite@CRegistryVerbsContextMenu@@UEAAJPEAUIUnknown@@@Z @ 0x1800673F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::SetSite(CRegistryVerbsContextMenu *this, struct IUnknown *a2)
{
  int i; // ebx
  struct _DSA *v5; // rcx
  int v6; // eax
  IUnknown **ItemPtr; // rax
  IUnknown **v8; // rbp

  if ( !a2 )
  {
    for ( i = 0; ; ++i )
    {
      v5 = (struct _DSA *)*((_QWORD *)this + 8);
      v6 = v5 ? *(_DWORD *)v5 : 0;
      if ( i >= v6 )
        break;
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(v5, i);
      v8 = ItemPtr;
      if ( ItemPtr )
      {
        IUnknown_SetSite(ItemPtr[18], 0LL);
        IUnknown_SetSite(v8[22], 0LL);
      }
    }
    *((_QWORD *)this + 10) = 0LL;
  }
  IUnknown_Set((IUnknown **)this + 1, a2);
  return 0LL;
}
