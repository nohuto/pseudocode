/*
 * XREFs of ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z @ 0x1803FDBB0
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803FD580 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 */

__int64 __fastcall CSearchPageText::_SetScopeAndSubQueries(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3)
{
  struct _DPA *v5; // rcx

  v5 = (struct _DPA *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 29) = 0LL;
  }
  return CSearchPageText::_CheckSingleSubQuery(this, a2, a3, 1);
}
