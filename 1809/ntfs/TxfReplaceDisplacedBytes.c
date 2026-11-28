/*
 * XREFs of TxfReplaceDisplacedBytes @ 0x1C02316C4
 * Callers:
 *     TxfReadVersion @ 0x1C0230A28 (TxfReadVersion.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TxfReplaceDisplacedBytes(_BYTE *a1, unsigned __int16 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rax
  unsigned __int16 v8; // r9
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = (unsigned __int64)&retaddr;
  if ( a2 <= 0xE01u )
  {
    do
    {
      if ( a3 )
      {
        if ( (a2 & 0x1FF) == 0 )
        {
          v7 = a2++;
          *a1++ = *(_BYTE *)((v7 >> 8) + a4);
          --a3;
        }
        if ( a3 && (a2 & 0x1FF) == 1 )
          *a1 = *(_BYTE *)(((unsigned __int64)a2 >> 8) + a4 + 1);
      }
      v8 = (a2 + 511) & 0xFE00;
      result = v8;
      if ( a2 + (unsigned int)a3 <= v8 )
        break;
      a3 += a2 - v8;
      a1 += v8 - (unsigned __int64)a2;
      a2 = (a2 + 511) & 0xFE00;
    }
    while ( v8 <= 0xE01u );
  }
  return result;
}
