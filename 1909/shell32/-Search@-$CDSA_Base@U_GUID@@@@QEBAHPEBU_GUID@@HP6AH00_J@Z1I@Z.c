/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800682C8
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x180067E98 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800B1BFC (IsEqualGUID.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::Search(HDSA *a1, const GUID *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  const GUID *ItemPtr; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const GUID *)g_pfn_DSA_GetItemPtr(*a1, v5);
    if ( IsEqualGUID(a2, ItemPtr) )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
