/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C00E21B8
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C000AE34 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     NtfsSetReparsePointInternal @ 0x1C0155D38 (NtfsSetReparsePointInternal.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C01E8F44 (NtfsSetCaseSensitiveInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C0027A94 (TxfIsFileDeletable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v4; // ebx
  int v5; // esi
  char i; // di
  char v7; // al
  char result; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v10[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = a2;
  v5 = a1;
  if ( !*(_QWORD *)(a2 + 320) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v10, 0, 0x58uLL);
    for ( i = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v10); i; i = v7 )
    {
      if ( (*(_BYTE *)(*(unsigned int *)(v10[0] + *(unsigned __int16 *)(v10[0] + 20) + 16)
                     + v10[0]
                     + *(unsigned __int16 *)(v10[0] + 20)
                     + 28) & 3) != 2 )
      {
        *a3 = 1;
        break;
      }
      if ( v10[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(v5, v4, 144, 0LL, 0, 0LL, Size, (__int64)v10);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(v5, v4, 0LL, 0LL, 0, 0LL, 0, (__int64)v10);
      }
    }
    if ( v10[2] )
    {
      CcUnpinData((PVOID)v10[2]);
      v10[2] = 0LL;
    }
    if ( v10[5] )
    {
      CcUnpinData((PVOID)v10[5]);
      v10[5] = 0LL;
    }
    if ( v10[9] )
      CcUnpinData((PVOID)v10[9]);
    return i == 0;
  }
  return result;
}
