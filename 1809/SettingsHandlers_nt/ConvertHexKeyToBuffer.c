/*
 * XREFs of ConvertHexKeyToBuffer @ 0x180268EB0
 * Callers:
 *     ConvertPassPhraseKeyStringToBuffer @ 0x180269248 (ConvertPassPhraseKeyStringToBuffer.c)
 * Callees:
 *     HexValue @ 0x180269370 (HexValue.c)
 */

__int64 __fastcall ConvertHexKeyToBuffer(wint_t *a1, unsigned int a2, _BYTE *a3, unsigned int *a4, unsigned int *a5)
{
  unsigned int *v5; // r12
  unsigned int v6; // edi
  unsigned int v7; // esi
  unsigned int v8; // ebp
  wint_t *v12; // r15
  unsigned int v13; // r15d
  _BYTE *v14; // r12
  __int64 v15; // rbx
  char v16; // di

  v5 = a5;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( a1 && a2 && a4 && a5 && (a2 & 1) == 0 )
  {
    v12 = a1;
    do
    {
      if ( !iswctype(*v12, 0x80u) )
      {
        v7 = 11;
        v6 = 262167;
        goto LABEL_17;
      }
      ++v6;
      ++v12;
    }
    while ( v6 < a2 );
    v8 = a2 >> 1;
    if ( a3 && *a4 >= v8 )
    {
      v13 = 0;
      if ( v8 )
      {
        v14 = a3;
        do
        {
          v15 = 2 * v13;
          v16 = HexValue(a1[(unsigned int)(v15 + 1)]);
          ++v13;
          *v14++ = (16 * HexValue(a1[v15])) | v16;
        }
        while ( v13 < v8 );
        v5 = a5;
      }
      v6 = 0;
    }
    else
    {
      v6 = 0;
      v7 = 234;
    }
  }
  else
  {
    v7 = 87;
  }
LABEL_17:
  if ( v5 )
    *v5 = v6;
  if ( a4 )
    *a4 = v8;
  return v7;
}
