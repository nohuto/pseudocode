/*
 * XREFs of NtOfsFlushAttribute @ 0x1C01797A4
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002CE94 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C005FEC0 (EfsResetStreamTransition.c)
 *     NtOfsCreateAttributeEx @ 0x1C01861E4 (NtOfsCreateAttributeEx.c)
 *     EfsSetStreamTransition @ 0x1C02852D0 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C02882C8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C0288450 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0288D0C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028B670 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0017C50 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C012D244 (NtfsFlushAndPurgeScb.c)
 */

__int64 __fastcall NtOfsFlushAttribute(__int64 a1, __int64 a2, int a3)
{
  SECTION_OBJECT_POINTERS *v4; // rcx
  _IO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
    return NtfsFlushAndPurgeScb(a1, a2);
  v4 = (SECTION_OBJECT_POINTERS *)(*(_QWORD *)(a2 + 272) + 16LL);
  IoStatus = 0LL;
  CcFlushCache(v4, 0LL, 0, &IoStatus);
  return NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
}
