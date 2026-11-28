/*
 * XREFs of ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x180420050
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18041FF6C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall HashAlgorithms::PatentHashBase::EncodeBase64(
        HashAlgorithms::PatentHashBase *this,
        _BYTE *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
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

  v8 = 4 * ((a3 + 2) / 3) + 1;
  *a6 = v8;
  if ( !a5 && !a4 )
    return 0LL;
  if ( a5 < v8 )
    return 2147942522LL;
  LODWORD(v10) = 0;
  v11 = 0;
  if ( a3 )
  {
    do
    {
      v12 = (unsigned int)v10;
      v10 = (unsigned int)(v10 + 1);
      v13 = a2[v12];
      if ( (unsigned int)v10 >= a3 )
      {
        v14 = 0;
      }
      else
      {
        _mm_lfence();
        v14 = a2[v10];
        v10 = (unsigned int)(v10 + 1);
      }
      if ( (unsigned int)v10 >= a3 )
      {
        v15 = 0;
      }
      else
      {
        _mm_lfence();
        v15 = a2[v10];
        LODWORD(v10) = v10 + 1;
      }
      v16 = v11;
      v17 = v11 + 1;
      a4[v16] = aAbcdefghijklmn_0[(unsigned __int64)v13 >> 2];
      a4[v17] = aAbcdefghijklmn_0[((unsigned __int64)v14 >> 4) | (16LL * (v13 & 3))];
      v18 = (unsigned int)(v17 + 1);
      a4[v18] = aAbcdefghijklmn_0[((unsigned __int64)v15 >> 6) | (4 * (v14 & 0xFu))];
      v19 = (unsigned int)(v18 + 1);
      a4[v19] = aAbcdefghijklmn_0[v15 & 0x3F];
      v11 = v19 + 1;
    }
    while ( (unsigned int)v10 < a3 );
  }
  if ( a3 % 3 == 1 )
  {
    a4[v11 - 2] = 61;
  }
  else if ( a3 % 3 != 2 )
  {
    goto LABEL_18;
  }
  a4[v11 - 1] = 61;
LABEL_18:
  a4[v11] = 0;
  return 0LL;
}
