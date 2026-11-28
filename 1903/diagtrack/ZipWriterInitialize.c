/*
 * XREFs of ZipWriterInitialize @ 0x18028B46C
 * Callers:
 *     CreateZipWriter @ 0x18028B25C (CreateZipWriter.c)
 * Callees:
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 */

__int64 __fastcall ZipWriterInitialize(__int64 a1, __int64 a2, __int128 *a3)
{
  unsigned int v3; // r10d
  __int128 v4; // xmm0

  v3 = 0;
  if ( a1 && a3 )
  {
    v4 = *a3;
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_OWORD *)(a1 + 24) = v4;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
    *(_QWORD *)(a1 + 72) = 0LL;
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a1 + 80) = 0LL;
  }
  else
  {
    LogErrorFxn(a1, -2147024809);
  }
  return v3;
}
