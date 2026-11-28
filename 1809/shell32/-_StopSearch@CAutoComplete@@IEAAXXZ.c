/*
 * XREFs of ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800ED8F8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800EF1BC (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800EF488 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800EF5F8 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800EF6F0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x180374CC0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 * Callees:
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F0A8C (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StopSearch(unsigned __int16 **this)
{
  unsigned __int16 *v2; // rcx
  void *v3; // rcx

  SetStr(this + 154, 0LL);
  v2 = this[9];
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)v2 + 4);
    if ( v3 )
      SetEvent(v3);
  }
}
