/*
 * XREFs of EfspIsStreamNameInStreamTransitionMetadata @ 0x1C0062454
 * Callers:
 *     EfsGetFileAndStreamTransition @ 0x1C02855A8 (EfsGetFileAndStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0286550 (EfsSetStreamTransition.c)
 * Callees:
 *     <none>
 */

bool __fastcall EfspIsStreamNameInStreamTransitionMetadata(PCUNICODE_STRING String2, __int64 a2)
{
  USHORT v2; // ax
  USHORT Length; // dx
  UNICODE_STRING String1; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&String1.Length = 0LL;
  String1.Buffer = (PWCH)(a2 + 40);
  v2 = *(_WORD *)(a2 + 28);
  Length = String2->Length;
  String1.Length = v2;
  String1.MaximumLength = v2;
  if ( !Length )
    return v2 == 0;
  if ( Length != v2 )
    return 0;
  return RtlCompareUnicodeString(&String1, String2, 1u) == 0;
}
