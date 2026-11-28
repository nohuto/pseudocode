/*
 * XREFs of Read @ 0x1802A7034
 * Callers:
 *     ZippFileWriterWriteCompressedData @ 0x1802A76B0 (ZippFileWriterWriteCompressedData.c)
 *     ZippFileWriterWriteRawData @ 0x1802A7C6C (ZippFileWriterWriteRawData.c)
 * Callees:
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
