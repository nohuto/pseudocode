/*
 * XREFs of Read @ 0x1802A5B9C
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x1802A6218 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x1802A67D4 (ZippFileWriterWriteRawData.c)
 * Callees:
 *     LogErrorFxn @ 0x1802A5730 (LogErrorFxn.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Read(_QWORD *a1)
{
  int v1; // eax
  int v2; // edx
  unsigned int v3; // r10d

  if ( !a1 || !*a1 )
  {
    v2 = -2147024809;
    goto LABEL_7;
  }
  v1 = ((__int64 (__fastcall *)(_QWORD))*a1)(a1[3]);
  if ( v1 < 0 )
  {
    v2 = v1;
LABEL_7:
    LogErrorFxn((__int64)a1, v2);
    return v3;
  }
  return 0;
}
