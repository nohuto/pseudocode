/*
 * XREFs of BaseRegTranslateToMachineClassKey @ 0x180058590
 * Callers:
 *     BaseRegGetBestAncestor @ 0x180058128 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x180058380 (BaseRegOpenClassKeyRoot.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BaseRegTranslateToMachineClassKey(__int64 a1, _UNICODE_STRING *a2, _WORD *a3)
{
  __int64 v6; // r9
  _WORD *v7; // r11
  __int16 v8; // r10
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  v6 = *(unsigned __int16 *)(a1 + 4);
  v7 = *(_WORD **)(a1 + 16);
  v8 = 2 * ((v7[v6 + 2] != 0) - (_WORD)v6);
  Source.Buffer = &v7[*(unsigned __int16 *)(a1 + 4) - (v7[v6 + 2] != 0) + 2];
  Source.Length = *v7 + v8;
  RtlCopyUnicodeString(a2, &DestinationString);
  *a3 = 68;
  return RtlAppendUnicodeStringToString(a2, &Source);
}
