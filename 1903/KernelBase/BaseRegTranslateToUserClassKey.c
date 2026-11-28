/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x18000C810
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18000CD70 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x18000CFF4 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1801024F0 (BaseRegMapClassOnAccessDenied.c)
 * Callees:
 *     BaseRegConstructUserClassPrefix @ 0x18000C8B0 (BaseRegConstructUserClassPrefix.c)
 */

NTSTATUS __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  __int64 v3; // r11
  _WORD *v4; // rbx
  _BOOL8 v7; // r9
  NTSTATUS result; // eax
  UNICODE_STRING Source; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 4);
  v4 = *(_WORD **)(a1 + 16);
  v7 = v4[v3 + 2] != 0;
  Source.Buffer = &v4[v3 - v7 + 2];
  Source.Length = *v4 + 2 * (v7 - v3);
  result = BaseRegConstructUserClassPrefix(a1, a2);
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
