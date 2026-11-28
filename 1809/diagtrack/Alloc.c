/*
 * XREFs of Alloc @ 0x1802609D0
 * Callers:
 *     CreateZipWriter @ 0x180260404 (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x180260748 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x180260880 (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x180260C00 (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x180260E38 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x180261160 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x1802613B8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x180261510 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18026172C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _o_malloc_0 @ 0x18000C8EC (_o_malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     LogErrorFxn @ 0x18026056C (LogErrorFxn.c)
 */

__int64 __fastcall Alloc(__int64 a1, size_t a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  void *v6; // rax
  void *v7; // rsi
  int v8; // edx

  v3 = 0;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 || !a3 )
  {
    v8 = -2147024809;
    v3 = -2147024809;
    goto LABEL_13;
  }
  if ( a1 && *(_QWORD *)a1 )
    v6 = (void *)(*(__int64 (__fastcall **)(_QWORD))a1)(*(_QWORD *)(a1 + 16));
  else
    v6 = o_malloc_0(a2);
  v7 = v6;
  if ( !v6 )
  {
    v3 = -2147024882;
    v8 = -2147024882;
LABEL_13:
    LogErrorFxn(a1, v8);
    return v3;
  }
  memset_0(v6, 0, a2);
  *a3 = v7;
  return v3;
}
