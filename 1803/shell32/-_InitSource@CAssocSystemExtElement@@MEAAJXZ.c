/*
 * XREFs of ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x18009C9A0
 * Callers:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x18005C520 (-SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSystemExtElement::_InitSource(CAssocSystemExtElement *this)
{
  return _QuerySourceCreateFromKey2(
           *((HKEY *)this + 7),
           L"SystemFileAssociations",
           *((const unsigned __int16 **)this + 6),
           (struct IQuerySource **)this + 3);
}
