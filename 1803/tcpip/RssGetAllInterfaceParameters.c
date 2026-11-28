/*
 * XREFs of RssGetAllInterfaceParameters @ 0x1C0213DF0
 * Callers:
 *     <none>
 * Callees:
 *     RssGetInterfaceInformation @ 0x1C0212A20 (RssGetInterfaceInformation.c)
 */

__int64 __fastcall RssGetAllInterfaceParameters(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 32) )
    return 3221225659LL;
  else
    return RssGetInterfaceInformation(**(_DWORD **)(a1 + 16), *(bool **)(a1 + 56));
}
