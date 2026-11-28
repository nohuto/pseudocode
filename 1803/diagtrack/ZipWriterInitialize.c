/*
 * XREFs of ZipWriterInitialize @ 0x1801F5430
 * Callers:
 *     CreateZipWriter @ 0x1801F5238 (CreateZipWriter.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 */

__int64 __fastcall ZipWriterInitialize(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned int v3; // ebx
  __int128 v6; // xmm0

  v3 = 0;
  if ( a1 && a3 )
  {
    memset_0((void *)a1, 0, 0x60uLL);
    v6 = *a3;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_OWORD *)(a1 + 24) = v6;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  else
  {
    v3 = -2147024809;
    LogErrorFxn(a1, -2147024809);
  }
  return v3;
}
