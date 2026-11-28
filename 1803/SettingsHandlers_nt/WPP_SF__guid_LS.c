/*
 * XREFs of WPP_SF__guid_LS @ 0x18023065C
 * Callers:
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022F3A4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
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
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a6 )
    v6 = &stru_1802F6B60;
  return TraceMessage(
           a1,
           0x2Bu,
           &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
           0x36u,
           a4,
           16LL,
           &a5,
           4LL,
           v6,
           2 * v8,
           0LL);
}
