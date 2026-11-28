/*
 * XREFs of TxfAddStreamIdentityToLogRec @ 0x1C00D8FF8
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C00072A8 (TxfLogCurrentAttrSizesUndo.c)
 * Callees:
 *     TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfAddStreamIdentityToLogRec(
        __int64 a1,
        _WORD *a2,
        int *a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned __int16 *a7)
{
  *(_DWORD *)(a4 + 4) = a6;
  return TxfAddUnicodeStringToLogRec(a1, a2, a3, (_WORD *)a4, a7);
}
