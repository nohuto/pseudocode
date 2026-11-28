/*
 * XREFs of HashData @ 0x180001190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall HashData(BYTE *pbData, DWORD cbData, BYTE *pbHash, DWORD cbHash)
{
  __int64 v5; // r10
  DWORD v7; // edx
  BYTE *v8; // rax
  DWORD v9; // r8d
  BYTE *v10; // rax
  __int64 v11; // rcx

  LODWORD(v5) = cbData;
  if ( !pbData || !pbHash )
    return -2147024809;
  v7 = cbHash;
  if ( cbHash )
  {
    v8 = &pbHash[cbHash];
    do
      *--v8 = --v7;
    while ( v7 );
  }
  while ( (_DWORD)v5 )
  {
    v5 = (unsigned int)(v5 - 1);
    v9 = cbHash;
    if ( cbHash )
    {
      v10 = &pbHash[cbHash];
      do
      {
        v11 = *--v10;
        *v10 = byte_1801D2EB0[v11 ^ pbData[v5]];
        --v9;
      }
      while ( v9 );
    }
  }
  return 0;
}
