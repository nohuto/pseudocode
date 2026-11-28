/*
 * XREFs of GetLookasidePathMachine @ 0x1800EDBC0
 * Callers:
 *     DaxLookasideOpenImpl @ 0x1800ED958 (DaxLookasideOpenImpl.c)
 * Callees:
 *     CreateLookasidePath @ 0x1800ED774 (CreateLookasidePath.c)
 *     GetLookasidePathBytes @ 0x1800EDB9C (GetLookasidePathBytes.c)
 */

NTSTATUS __fastcall GetLookasidePathMachine(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        __int16 *a5,
        _UNICODE_STRING *a6)
{
  USHORT LookasidePathBytes; // ax
  __int64 v7; // rdx
  unsigned __int16 v8; // r9
  const UNICODE_STRING *v9; // r10
  unsigned __int16 *v10; // r11

  LookasidePathBytes = GetLookasidePathBytes(lookasideKey.Length, machineSeparator, *a4, *a3, *a5);
  return CreateLookasidePath(LookasidePathBytes, v7, (const UNICODE_STRING *)&machineSeparator, v8, v10, v9, a6);
}
