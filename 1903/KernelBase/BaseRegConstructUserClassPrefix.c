/*
 * XREFs of BaseRegConstructUserClassPrefix @ 0x18000C8B0
 * Callers:
 *     BaseRegTranslateToUserClassKey @ 0x18000C810 (BaseRegTranslateToUserClassKey.c)
 * Callees:
 *     <none>
 */

int __fastcall BaseRegConstructUserClassPrefix(__int64 a1, _UNICODE_STRING *a2)
{
  int result; // eax
  _UNICODE_STRING KeyPath; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(_BYTE *)a1 & 1) != 0 )
  {
    KeyPath.Buffer = (PWCH)(*(_QWORD *)(a1 + 16) + 32LL);
    KeyPath.Length = *(_WORD *)(a1 + 6) - 44;
    RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
    RtlCopyUnicodeString(a2, &DestinationString);
    result = RtlAppendUnicodeStringToString(a2, &KeyPath);
    if ( result < 0 )
      return result;
  }
  else
  {
    result = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( result < 0 )
      return result;
    RtlCopyUnicodeString(a2, &KeyPath);
    RtlFreeUnicodeString(&KeyPath);
  }
  return RtlAppendUnicodeToString(a2, L"_Classes");
}
