/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x1800C5C50
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x1800F3E00 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumIDList,_ITEMID_CHILD *>::Release(this);
}
