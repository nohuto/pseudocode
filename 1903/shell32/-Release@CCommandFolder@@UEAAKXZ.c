/*
 * XREFs of ?Release@CCommandFolder@@UEAAKXZ @ 0x1800F1B20
 * Callers:
 *     ??_GCCommandFolderEnum@@EEAAPEAXI@Z @ 0x1800EFD70 (--_GCCommandFolderEnum@@EEAAPEAXI@Z.c)
 *     CCommandFolder_CreateInstance @ 0x1800F1A70 (CCommandFolder_CreateInstance.c)
 *     ?Release@CCommandFolder@@W7EAAKXZ @ 0x180120900 (-Release@CCommandFolder@@W7EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBA@EAAKXZ @ 0x180120910 (-Release@CCommandFolder@@WBA@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WBI@EAAKXZ @ 0x180120920 (-Release@CCommandFolder@@WBI@EAAKXZ.c)
 *     ?Release@CCommandFolder@@WCI@EAAKXZ @ 0x180120930 (-Release@CCommandFolder@@WCI@EAAKXZ.c)
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18039C540 (-_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECCommandFolder@@EEAAPEAXI@Z @ 0x1800F1BBC (--_ECCommandFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCommandFolder::Release(CCommandFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CCommandFolder::`vector deleting destructor'(this, 1u);
  return v1;
}
