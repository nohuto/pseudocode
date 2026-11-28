/*
 * XREFs of GetLookasidePathUser @ 0x1800EDC18
 * Callers:
 *     DaxLookasideOpenImpl @ 0x1800ED958 (DaxLookasideOpenImpl.c)
 * Callees:
 *     GetLookasidePathBytes @ 0x1800EDB9C (GetLookasidePathBytes.c)
 */

NTSTATUS __fastcall GetLookasidePathUser(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        _WORD *a4,
        unsigned __int16 *a5,
        const UNICODE_STRING *a6,
        _UNICODE_STRING *a7)
{
  USHORT LookasidePathBytes; // ax
  __int64 v8; // rdx
  unsigned __int16 v9; // r9

  LookasidePathBytes = GetLookasidePathBytes(
                         lookasideKey.Length,
                         userSeparator,
                         *a5,
                         slash.Length + *a4 + *a2,
                         a6->Length);
  return CreateLookasidePath(LookasidePathBytes, v8, (const UNICODE_STRING *)&userSeparator, v9, a5, a6, a7);
}
