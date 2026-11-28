/*
 * XREFs of ?_MapName@@YAXPEAXPEAGH@Z @ 0x180413DD8
 * Callers:
 *     ?CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180411A98 (-CreateMoveCopyList@@YAHPEAUHDROP__@@PEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180412014 (-FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 */

void __fastcall _MapName(HDSA hdsa, char *a2)
{
  int v2; // esi
  int v4; // edx
  struct _DSA *v5; // rdi
  LPCWSTR *ItemPtr; // rax
  LPCWSTR *v7; // rbx

  if ( hdsa )
  {
    v2 = 0;
    v4 = 0;
    v5 = hdsa;
    while ( 1 )
    {
      ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(hdsa, v4);
      v7 = ItemPtr;
      if ( !ItemPtr )
        break;
      if ( !lstrcmpiW((LPCWSTR)a2, *ItemPtr) )
      {
        StringCchCopyW(a2, 260LL, (char *)v7[1]);
        return;
      }
      ++v2;
      hdsa = v5;
      v4 = v2;
    }
  }
}
