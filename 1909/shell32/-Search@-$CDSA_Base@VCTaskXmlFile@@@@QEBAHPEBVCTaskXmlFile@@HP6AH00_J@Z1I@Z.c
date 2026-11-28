/*
 * XREFs of ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x18041A214
 * Callers:
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x1800E4AC8 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CDSA_Base<CTaskXmlFile>::Search(HDSA *a1, __int64 a2, __int64 a3, __int64 a4, LPCWCH lpString2)
{
  int v5; // edi
  unsigned int v7; // ebx
  const WCHAR *ItemPtr; // rax

  v5 = 0;
  if ( *a1 )
    v5 = *(_DWORD *)*a1;
  v7 = 1;
  if ( v5 <= 1 )
    return 0xFFFFFFFFLL;
  while ( 1 )
  {
    ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a1, v7);
    if ( CompareStringOrdinal(ItemPtr, -1, lpString2, -1, 1) == 2 )
      break;
    if ( (int)++v7 >= v5 )
      return 0xFFFFFFFFLL;
  }
  return v7;
}
