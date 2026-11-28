/*
 * XREFs of WPP_SF__guid_LS @ 0x1801EE238
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801EFD1C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall WPP_SF__guid_LS(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        const WCHAR *a6)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  const WCHAR *v9; // rax

  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  v9 = L"NULL";
  if ( a6 )
    v9 = a6;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v9,
           v8,
           0LL);
}
