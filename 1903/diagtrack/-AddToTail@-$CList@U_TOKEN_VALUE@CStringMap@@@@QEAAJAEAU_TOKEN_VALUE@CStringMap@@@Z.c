/*
 * XREFs of ?AddToTail@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAJAEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1801E7B24
 * Callers:
 *     ?AddToken@CStringMap@@QEAAJPEB_W0@Z @ 0x1801E7B70 (-AddToken@CStringMap@@QEAAJPEB_W0@Z.c)
 * Callees:
 *     ?AddElementAfterNode@?$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@CStringMap@@@Z @ 0x1801E7A58 (-AddElementAfterNode@-$CList@U_TOKEN_VALUE@CStringMap@@@@AEAAJPEAU_CListNode@1@AEAU_TOKEN_VALUE@.c)
 */

__int64 __fastcall CList<CStringMap::_TOKEN_VALUE>::AddToTail(__int64 a1, const wchar_t **a2)
{
  return CList<CStringMap::_TOKEN_VALUE>::AddElementAfterNode(a1, *(_QWORD *)(a1 + 8), a2);
}
