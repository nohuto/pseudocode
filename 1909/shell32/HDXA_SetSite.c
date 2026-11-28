/*
 * XREFs of HDXA_SetSite @ 0x180046B18
 * Callers:
 *     ?SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z @ 0x180046AD0 (-SetSite@CDefFolderMenu@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 */

void __fastcall HDXA_SetSite(HDSA hdsa)
{
  int i; // ebx
  IUnknown **ItemPtr; // rax

  if ( hdsa )
  {
    for ( i = 0; i < *(_DWORD *)hdsa; ++i )
    {
      ItemPtr = (IUnknown **)g_pfn_DSA_GetItemPtr(hdsa, i);
      if ( *ItemPtr )
      {
        if ( *((char *)ItemPtr + 16) >= 0 )
          IUnknown_SetSite(*ItemPtr, 0LL);
      }
    }
  }
}
