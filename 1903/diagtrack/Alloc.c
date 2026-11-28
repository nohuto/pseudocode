/*
 * XREFs of Alloc @ 0x18028B80C
 * Callers:
 *     CreateZipWriter @ 0x18028B25C (CreateZipWriter.c)
 *     ZipWriterWriteEocd @ 0x18028B584 (ZipWriterWriteEocd.c)
 *     ZipWriterWriteFile @ 0x18028B6BC (ZipWriterWriteFile.c)
 *     ZipFileWriterWriteCde @ 0x18028BA3C (ZipFileWriterWriteCde.c)
 *     ZipFileWriterWriteFile @ 0x18028BC78 (ZipFileWriterWriteFile.c)
 *     ZippFileWriterWriteCompressedData @ 0x18028BFA0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteDataDescriptor @ 0x18028C1F8 (ZippFileWriterWriteDataDescriptor.c)
 *     ZippFileWriterWriteLfh @ 0x18028C350 (ZippFileWriterWriteLfh.c)
 *     ZippFileWriterWriteRawData @ 0x18028C56C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     _o_malloc_0 @ 0x18000C834 (_o_malloc_0.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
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
