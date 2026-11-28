/*
 * XREFs of ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180312560
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800CE394 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800CE798 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 */

__int64 __fastcall CAutoComplete::ResetEnumerator(unsigned __int16 **this)
{
  struct _DPA *v2; // rcx
  HWND v3; // rcx

  CAutoComplete::_StopSearch(this - 1);
  v2 = (struct _DPA *)this[148];
  *((_DWORD *)this + 276) = 0;
  if ( v2 )
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CAutoComplete::_DPADestroyCallback, 0LL);
  this[148] = 0LL;
  v3 = (HWND)this[158];
  if ( v3 && IsWindowVisible(v3) )
    CAutoComplete::_StartCompletion((CAutoComplete *)(this - 1), 0, 1);
  return 0LL;
}
