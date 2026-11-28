/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C01028A4
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C000A3E0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckFileForDelete @ 0x1C01158BC (NtfsCheckFileForDelete.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020E964 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetReparsePointInternal @ 0x1C023C9E8 (NtfsSetReparsePointInternal.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025E230 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C002D918 (TxfIsFileDeletable.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char i; // di
  char v7; // al
  char result; // al
  size_t v9; // [rsp+38h] [rbp-80h]
  _QWORD v10[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 320) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v10, 0, 0x58uLL);
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, 0LL, 0LL, 0, 0LL, 0, (__int64)v10); i; i = v7 )
    {
      if ( (*(_BYTE *)(*(unsigned int *)(v10[0] + *(unsigned __int16 *)(v10[0] + 20LL) + 16LL)
                     + v10[0]
                     + *(unsigned __int16 *)(v10[0] + 20LL)
                     + 28LL) & 3) != 2 )
      {
        *a3 = 1;
        break;
      }
      if ( v10[5] )
      {
        LODWORD(v9) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0x90u, 0LL, 0LL, 0, 0LL, v9, (__int64)v10);
      }
      else
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x90u, 0LL, 0LL, 0, 0LL, 0, (__int64)v10);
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
