/*
 * XREFs of NtfsWaitOnIo @ 0x1C0027074
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001710 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0026DE0 (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     NtfsReadBootSector @ 0x1C015ECBC (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01E70A0 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsClearBlackboxSlowIoRecord @ 0x1C0043B5C (NtfsClearBlackboxSlowIoRecord.c)
 *     NtfsPutBlackboxSlowIoRecord @ 0x1C00455A0 (NtfsPutBlackboxSlowIoRecord.c)
 */

void __fastcall NtfsWaitOnIo(__int64 a1, _IRP *a2, __int64 a3)
{
  IO_PRIORITY_HINT IoPriorityHint; // eax
  bool v7; // r14
  unsigned int i; // edi
  bool v9; // bl
  int v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v10 = -1;
  IoPriorityHint = IoGetIoPriorityHint(a2);
  v11 = -100000000LL;
  v7 = IoPriorityHint < IoPriorityNormal;
  for ( i = 0; i < 2; ++i )
  {
    v9 = !v7 && !i && byte_1C008F6A8;
    if ( KeWaitForSingleObject(
           (PVOID)(*(_QWORD *)(a1 + 200) + 8LL),
           Executive,
           0,
           0,
           (PLARGE_INTEGER)((unsigned __int64)&v11 & -(__int64)v9)) != 258 )
      break;
    if ( !v9 )
      break;
    NtfsPutBlackboxSlowIoRecord(a2, KeGetCurrentThread(), a3, &v10);
  }
  if ( v10 >= 0 )
    NtfsClearBlackboxSlowIoRecord((unsigned int)v10);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL));
}
