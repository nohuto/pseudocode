/*
 * XREFs of ?Search@?$CDSA_Base@UMENU_COMMAND_MATCH@@@@QEBAHPEBUMENU_COMMAND_MATCH@@HP6AH00_J@Z1I@Z @ 0x1802FB3B0
 * Callers:
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x1802FB6B4 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180092630 (DSA_GetItemPtr.c)
 *     ?s_CompareUsers@COtherUserEnumerator@@CAHPEBG0_J@Z @ 0x1802FB090 (-s_CompareUsers@COtherUserEnumerator@@CAHPEBG0_J@Z.c)
 */

__int64 __fastcall CDSA_Base<MENU_COMMAND_MATCH>::Search(HDSA *a1, const WCHAR *a2)
{
  int v4; // esi
  int v5; // edi
  unsigned int v6; // ebx
  int v7; // esi
  const WCHAR *ItemPtr; // rax
  int v9; // eax
  int v10; // edi
  const WCHAR *v11; // rax

  if ( *a1 )
    v4 = *(_DWORD *)*a1;
  else
    v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = v4 - 1;
  if ( v7 < 0 )
  {
    return v6;
  }
  else
  {
    do
    {
      v6 = (v7 + v5) / 2;
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a1, v6);
      v9 = COtherUserEnumerator::s_CompareUsers(a2, ItemPtr);
      if ( v9 >= 0 )
      {
        if ( v9 <= 0 )
        {
          if ( (int)v6 > 0 )
          {
            do
            {
              v10 = v6 - 1;
              v11 = (const WCHAR *)g_pfn_DSA_GetItemPtr(*a1, v6 - 1);
              if ( COtherUserEnumerator::s_CompareUsers(a2, v11) )
                break;
              --v6;
            }
            while ( v10 > 0 );
          }
          return v6;
        }
        v5 = v6 + 1;
      }
      else
      {
        v7 = v6 - 1;
      }
    }
    while ( v5 <= v7 );
    if ( v9 <= 0 )
      return v6;
  }
  return (unsigned int)v5;
}
