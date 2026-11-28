/*
 * XREFs of FlpSerializedAddWolPatternWorker @ 0x1C00AAA00
 * Callers:
 *     FlpSerializedResetWolPatternWorker @ 0x1C01AF920 (FlpSerializedResetWolPatternWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C00AB128 (FlpNdisRequestUnderReference.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C00AB498 (FlpDereferenceWolProviderInterface.c)
 */

void __fastcall FlpSerializedAddWolPatternWorker(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx

  v2 = *(_QWORD *)(a2 + 40);
  if ( !*(_BYTE *)(v2 + 16) )
  {
    if ( (int)FlpNdisRequestUnderReference(
                a1,
                0,
                1,
                -50265846,
                v2 + 20,
                *(_DWORD *)(v2 + 192)
              + 196
              + ((unsigned int)(((unsigned __int64)*(unsigned int *)(v2 + 192) + 31) >> 3) & 0xFFFFFFFC),
                0LL) >= 0 )
      *(_BYTE *)(v2 + 16) = 1;
    FlpDereferenceWolProviderInterface(a1);
  }
}
