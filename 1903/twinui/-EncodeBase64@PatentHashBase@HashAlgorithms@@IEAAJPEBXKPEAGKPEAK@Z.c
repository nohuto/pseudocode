/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x18043A60C
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18043A524 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *pvDecodedBuffer,
        unsigned int dwDecodedBufferSize,
        wchar_t *pszEncodedString,
        unsigned int dwEncodedStringSize,
        unsigned int *pdwEncoded)
{
  unsigned int v8; // edx
  __int64 v10; // r9
  unsigned int v11; // r11d
  __int64 v12; // rax
  unsigned __int8 v13; // bp
  unsigned __int8 v14; // dl
  unsigned __int8 v15; // si
  __int64 v16; // rcx
  __int64 v17; // r11
  __int64 v18; // r11
  __int64 v19; // r11

  v8 = 4 * ((dwDecodedBufferSize + 2) / 3) + 1;
  *pdwEncoded = v8;
  if ( !dwEncodedStringSize && !pszEncodedString )
    return 0LL;
  if ( dwEncodedStringSize < v8 )
    return 2147942522LL;
  LODWORD(v10) = 0;
  v11 = 0;
  if ( dwDecodedBufferSize )
  {
    do
    {
      v12 = (unsigned int)v10;
      v10 = (unsigned int)(v10 + 1);
      v13 = pvDecodedBuffer[v12];
      if ( (unsigned int)v10 >= dwDecodedBufferSize )
      {
        v14 = 0;
      }
      else
      {
        _mm_lfence();
        v14 = pvDecodedBuffer[v10];
        v10 = (unsigned int)(v10 + 1);
      }
      if ( (unsigned int)v10 >= dwDecodedBufferSize )
      {
        v15 = 0;
      }
      else
      {
        _mm_lfence();
        v15 = pvDecodedBuffer[v10];
        LODWORD(v10) = v10 + 1;
      }
      v16 = v11;
      v17 = v11 + 1;
      pszEncodedString[v16] = rgchEncodeTable[(unsigned __int64)v13 >> 2];
      pszEncodedString[v17] = rgchEncodeTable[((unsigned __int64)v14 >> 4) | (16LL * (v13 & 3))];
      v18 = (unsigned int)(v17 + 1);
      pszEncodedString[v18] = rgchEncodeTable[((unsigned __int64)v15 >> 6) | (4 * (v14 & 0xFu))];
      v19 = (unsigned int)(v18 + 1);
      pszEncodedString[v19] = rgchEncodeTable[v15 & 0x3F];
      v11 = v19 + 1;
    }
    while ( (unsigned int)v10 < dwDecodedBufferSize );
  }
  if ( dwDecodedBufferSize % 3 == 1 )
  {
    pszEncodedString[v11 - 2] = 61;
  }
  else if ( dwDecodedBufferSize % 3 != 2 )
  {
    goto LABEL_18;
  }
  pszEncodedString[v11 - 1] = 61;
LABEL_18:
  pszEncodedString[v11] = 0;
  return 0LL;
}
