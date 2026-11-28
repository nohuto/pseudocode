/*
 * XREFs of EfsSetStreamEncryptionStatus @ 0x1C022A14C
 * Callers:
 *     EfsSetEncrypt @ 0x1C022A01C (EfsSetEncrypt.c)
 * Callees:
 *     FreeContextDataBlock @ 0x1C0224148 (FreeContextDataBlock.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 */

__int64 __fastcall EfsSetStreamEncryptionStatus(__int64 a1, char a2, __int64 a3, __int64 a4, PVOID *a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v6 = *(_DWORD *)(a1 + 8) & 0xF77FFFFF;
  if ( (a2 & 2) == 0 )
    return 3221225488LL;
  if ( v6 == 3 )
  {
    if ( (a2 & 1) != 0 )
      return 0LL;
  }
  else if ( v6 == 4 && (a2 & 1) == 0 )
  {
    return 0LL;
  }
  EfsReadEfsData(a3, a4, 0, 0LL, &v8, &v9);
  if ( v9 == 0x10000 )
  {
    if ( v6 == 4 )
    {
      if ( *a5 )
        FreeContextDataBlock(a5);
    }
    return 0LL;
  }
  if ( v9 == 512 || v9 == 4096 )
    return (unsigned int)-1073741808;
  return v5;
}
