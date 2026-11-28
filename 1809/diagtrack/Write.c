/*
 * XREFs of Write @ 0x180260B5C
 * Callers:
 *     ZipWriterWriteEocd @ 0x180260748 (ZipWriterWriteEocd.c)
 *     ZipFileWriterWriteCde @ 0x180260C00 (ZipFileWriterWriteCde.c)
 *     ZippFileWriterWriteCompressedData @ 0x180261160 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802613B8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180261510 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18026172C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 */

__int64 __fastcall Write(_QWORD *a1, int a2, __int64 a3)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // r10d

  if ( !a1 || !*a1 || !a2 || !a3 )
  {
    v4 = -2147024809;
    goto LABEL_9;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[1]);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_9:
    LogErrorFxn((__int64)a1, v4);
    return v5;
  }
  return 0;
}
