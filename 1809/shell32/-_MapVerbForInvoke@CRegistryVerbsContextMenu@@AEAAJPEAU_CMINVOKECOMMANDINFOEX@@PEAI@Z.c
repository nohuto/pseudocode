/*
 * XREFs of ?_MapVerbForInvoke@CRegistryVerbsContextMenu@@AEAAJPEAU_CMINVOKECOMMANDINFOEX@@PEAI@Z @ 0x1800B2D68
 * Callers:
 *     ?InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800B2AC0 (-InvokeCommand@CRegistryVerbsContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x1800B2DD4 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z @ 0x1802C5E58 (-_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_MapVerbForInvoke(
        CRegistryVerbsContextMenu *this,
        struct _CMINVOKECOMMANDINFOEX *a2,
        unsigned int *a3)
{
  unsigned int lpVerb_low; // edx
  const WCHAR *Verb; // rax
  LPCWSTR lpVerbW; // rbx
  unsigned int Index; // eax

  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    lpVerbW = a2->lpVerbW;
    if ( lpVerbW )
    {
      Index = CRegistryVerbsContextMenu::_FindIndex(this, a2->lpVerbW);
      *a3 = Index;
      if ( Index == -1 )
        lpVerbW = 0LL;
    }
  }
  else
  {
    lpVerb_low = LOWORD(a2->lpVerb);
    *a3 = lpVerb_low;
    Verb = CRegistryVerbsContextMenu::_GetVerb(this, lpVerb_low);
    lpVerbW = Verb;
    if ( Verb )
      a2->lpVerbW = Verb;
  }
  return lpVerbW == 0LL ? 0x80070483 : 0;
}
