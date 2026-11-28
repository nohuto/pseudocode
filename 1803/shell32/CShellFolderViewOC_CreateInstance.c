/*
 * XREFs of CShellFolderViewOC_CreateInstance @ 0x180437090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderViewOC_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  if ( a1 )
    return ATL::CComCreator<ATL::CComAggObject<CShellFolderViewOC>>::CreateInstance(a1, a2, a3);
  else
    return ATL::CComCreator<ATL::CComObject<CShellFolderViewOC>>::CreateInstance(0LL, a2, a3);
}
