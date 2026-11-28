/*
 * XREFs of TxfCollapseWriteEntries @ 0x1C0057EB8
 * Callers:
 *     TxfSetAttrSize @ 0x1C023167C (TxfSetAttrSize.c)
 * Callees:
 *     memmove @ 0x1C002F840 (memmove.c)
 */

__int64 __fastcall TxfCollapseWriteEntries(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned __int16 i; // si
  __int64 result; // rax

  if ( a2 )
  {
    v4 = 0;
    for ( i = 0; i < a2; result = i )
    {
      memmove((void *)(a4 + v4), *(const void **)(a1 + 16LL * i), *(unsigned int *)(a1 + 16LL * i + 8));
      v4 += *(_DWORD *)(a1 + 16LL * i++ + 8);
    }
  }
  return result;
}
