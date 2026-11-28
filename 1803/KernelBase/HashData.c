/*
 * XREFs of HashData @ 0x180054450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall HashData(BYTE *pbData, DWORD cbData, BYTE *pbHash, DWORD cbHash)
{
  DWORD v5; // r10d
  BYTE *v6; // rax
  BYTE *v7; // r8
  DWORD v8; // r10d

  if ( !pbData || !pbHash )
    return -2147024809;
  v5 = cbHash;
  if ( cbHash )
  {
    v6 = &pbHash[cbHash];
    do
      *--v6 = --v5;
    while ( v5 );
  }
  while ( cbData )
  {
    *(_QWORD *)&cbData = cbData - 1;
    v8 = cbHash;
    if ( cbHash )
    {
      v7 = &pbHash[cbHash];
      do
      {
        --v7;
        *v7 = byte_1801B0380[*v7 ^ (unsigned __int64)pbData[*(_QWORD *)&cbData]];
        --v8;
      }
      while ( v8 );
    }
  }
  return 0;
}
