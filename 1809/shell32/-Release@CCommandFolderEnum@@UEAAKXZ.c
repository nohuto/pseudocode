/*
 * XREFs of ?Release@CCommandFolderEnum@@UEAAKXZ @ 0x180107210
 * Callers:
 *     ?Release@CCommandFolderEnum@@WBA@EAAKXZ @ 0x18012A0D0 (-Release@CCommandFolderEnum@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCommandFolderEnum::Release(_DWORD *this)
{
  return CEnumAny<IEnumUICommand,IUICommand *>::Release(this);
}
