/*
 * XREFs of ?BuildPatentHash@PatentHash@HashAlgorithms@@EEAAJPEBXIPEBIPEAUHASH_BUFFER@2@@Z @ 0x18043B280
 * Callers:
 *     <none>
 * Callees:
 *     ?CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18043B31C (-CS64_Reversible@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 *     ?CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z @ 0x18043B514 (-CS64_WordSwap@PatentHash@HashAlgorithms@@AEAA_NPEBII0PEAI@Z.c)
 */

__int64 __fastcall HashAlgorithms::PatentHash::BuildPatentHash(
        HashAlgorithms::PatentHash *this,
        const unsigned int *pvBuffer,
        unsigned int cbBufferLength,
        const unsigned int *puiMD5Hash,
        HashAlgorithms::HASH_BUFFER *phashBuffer)
{
  unsigned int v5; // r8d
  unsigned int v8; // edi
  HashAlgorithms::PatentHash *v9; // rcx
  unsigned int v10; // ebx
  unsigned int bOutHash[2]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int aOutHash[4]; // [rsp+38h] [rbp-10h] BYREF

  v5 = cbBufferLength >> 2;
  v8 = v5 - 1;
  if ( (v5 & 1) == 0 )
    v8 = v5;
  v10 = 0;
  if ( HashAlgorithms::PatentHash::CS64_WordSwap(this, pvBuffer, v8, puiMD5Hash, aOutHash)
    && HashAlgorithms::PatentHash::CS64_Reversible(v9, pvBuffer, v8, puiMD5Hash, bOutHash) )
  {
    *(_DWORD *)phashBuffer->rgbData = aOutHash[0] ^ bOutHash[0];
    *(_DWORD *)&phashBuffer->rgbData[4] = aOutHash[1] ^ bOutHash[1];
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v10;
}
