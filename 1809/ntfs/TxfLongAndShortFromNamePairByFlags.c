/*
 * XREFs of TxfLongAndShortFromNamePairByFlags @ 0x1C002A7D8
 * Callers:
 *     TxfAddLinkForRename @ 0x1C01508D0 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1C0221654 (TxfAddHardLink.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall TxfLongAndShortFromNamePairByFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 v7; // r10
  __int16 v8; // ax
  __int64 *result; // rax

  v7 = a5;
  v8 = 2 * *(unsigned __int8 *)(a2 + 64);
  *(_WORD *)(a5 + 2) = v8;
  *(_WORD *)a5 = v8;
  *(_QWORD *)(a5 + 8) = a2 + 66;
  if ( a4 != 1 )
  {
    if ( a4 == 2 )
    {
      a3 = a5;
      v7 = a1 + 16;
    }
    else
    {
      a3 = 0LL;
    }
  }
  *a6 = v7;
  result = a7;
  *a7 = a3;
  return result;
}
