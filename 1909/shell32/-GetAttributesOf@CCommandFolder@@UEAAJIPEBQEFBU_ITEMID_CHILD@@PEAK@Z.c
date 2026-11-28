/*
 * XREFs of ?GetAttributesOf@CCommandFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18039B050
 * Callers:
 *     ?ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18039B8D0 (-ParseDisplayName@CCommandFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELA.c)
 * Callees:
 *     ?_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z @ 0x18039C290 (-_GetAttributes@CCommandFolder@@AEAAKPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CCommandFolder::GetAttributesOf(
        CCommandFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // esi
  const struct _ITEMID_CHILD **v6; // rbx
  __int64 v8; // rbp

  v4 = *a4;
  v6 = a3;
  if ( !a2 || !a3 )
    return 2147942487LL;
  v8 = a2;
  do
  {
    v4 &= CCommandFolder::_GetAttributes(this, *v6++, *a4);
    --v8;
  }
  while ( v8 );
  *a4 = v4;
  return 0LL;
}
