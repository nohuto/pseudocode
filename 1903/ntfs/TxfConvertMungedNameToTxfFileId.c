/*
 * XREFs of TxfConvertMungedNameToTxfFileId @ 0x1C0236BFC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C010C600 (NtfsCreateNewFile.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01726C0 (TxfScanForHighestTxfFileId.c)
 *     TxfCleanTxfDir @ 0x1C0189064 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C018A610 (TxfEnumerateTxfDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall TxfConvertMungedNameToTxfFileId(unsigned __int16 *a1, __int64 a2, char *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // r8
  char *v6; // rdx
  int v7; // r8d
  unsigned int v8; // r11d
  int v9; // r10d
  int v10; // ecx
  unsigned int v11; // r10d
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 )
  {
    if ( *(_WORD *)a2 != 32 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v5 = 2558354LL;
LABEL_21:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v5);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    a1 = *(unsigned __int16 **)(a2 + 8);
  }
  v6 = &v13;
  if ( a3 )
    v6 = a3;
  v7 = 0;
LABEL_9:
  v8 = 0;
  while ( 1 )
  {
    v9 = *a1;
    v10 = 55;
    ++a1;
    if ( (unsigned int)(v9 - 48) <= 9 )
      v10 = 48;
    v11 = v9 - v10;
    if ( v11 > 0xF )
      break;
    ++v8;
    v3 = v11 + 16 * v3;
    if ( v8 >= 8 )
    {
      if ( v7 )
        *(_QWORD *)v6 += v3;
      else
        *(_QWORD *)v6 = (unsigned __int64)v3 << 32;
      if ( (unsigned int)++v7 >= 2 )
        return 0LL;
      goto LABEL_9;
    }
  }
  *(_QWORD *)v6 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    v5 = 2558402LL;
    goto LABEL_21;
  }
  return 3221225485LL;
}
