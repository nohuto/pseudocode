/*
 * XREFs of WPP_SF__guid_LS @ 0x180201B58
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180200774 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_LS(TRACEHANDLE a1, __int64 a2, __int64 a3, __int64 a4, char a5, const HSTRING__ *a6)
{
  const HSTRING__ *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax

  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)a6 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a6 )
    v6 = &stru_1802974B0;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v6,
           v8,
           0LL);
}
