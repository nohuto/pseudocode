/*
 * XREFs of NtOfsFlushAttribute @ 0x1C01757F4
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C002C904 (NtfsSetDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C0060050 (EfsResetStreamTransition.c)
 *     NtOfsCreateAttributeEx @ 0x1C0193DAC (NtOfsCreateAttributeEx.c)
 *     EfsSetStreamTransition @ 0x1C0286550 (EfsSetStreamTransition.c)
 *     EfsEncryptDir @ 0x1C0289548 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02896D0 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0289F8C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C028C8F0 (SetEfsData.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C000B810 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0114034 (NtfsFlushAndPurgeScb.c)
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
