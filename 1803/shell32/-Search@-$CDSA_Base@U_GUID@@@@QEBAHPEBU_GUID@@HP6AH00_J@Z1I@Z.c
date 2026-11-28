/*
 * XREFs of ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1800D28A8
 * Callers:
 *     ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N@Z @ 0x1800D2780 (-GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOver.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::Search(HDSA *a1, _QWORD *a2)
{
  int v4; // edi
  unsigned int v5; // ebx
  _QWORD *ItemPtr; // rcx
  __int64 v7; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 <= 0 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = g_pfn_DSA_GetItemPtr(*a1, v5);
    v7 = *a2 - *ItemPtr;
    if ( !v7 )
      v7 = a2[1] - ItemPtr[1];
    if ( !v7 )
      break;
    if ( (int)++v5 >= v4 )
      return 0xFFFFFFFFLL;
  }
  return v5;
}
