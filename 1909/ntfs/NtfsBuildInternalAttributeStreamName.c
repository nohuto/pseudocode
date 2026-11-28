/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C013C514
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  char result; // al
  unsigned __int16 v6; // ax
  __int64 v7; // rbx
  const __int64 *v8; // rax
  const UNICODE_STRING *v9; // rbx
  const UNICODE_STRING *v10; // rsi
  __int16 v11; // cx
  unsigned int v12; // r14d
  const UNICODE_STRING *v13; // r14
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-10h] BYREF

  v3 = *(_QWORD *)(a2 + 168);
  if ( *(_DWORD *)(v3 + 8) <= 0xBu )
  {
    v7 = *(unsigned int *)(v3 + 8);
    v8 = &NtfsSystemFiles;
  }
  else
  {
    if ( (*(_DWORD *)(v3 + 4) & 0x20100) == 0 )
      return 0;
    v6 = *(_WORD *)(v3 + 34);
    if ( !v6 )
      return 0;
    v7 = v6;
    v8 = (const __int64 *)&NtfsSystemFilesEx;
  }
  v9 = (const UNICODE_STRING *)&v8[2 * v7];
  if ( !v9 )
    return 0;
  v10 = (const UNICODE_STRING *)(a2 + 248);
  v11 = *(_WORD *)(a2 + 248);
  if ( !v11 && ((*(_DWORD *)(a2 + 240) - 128) & 0xFFFFFFDF) == 0 )
  {
    *(_WORD *)(a3 + 2) = v9->MaximumLength;
    *(_WORD *)a3 = v9->Length;
    *(_QWORD *)(a3 + 8) = v9->Buffer;
    return 0;
  }
  v12 = *(_DWORD *)(a2 + 240);
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v13 = (const UNICODE_STRING *)&NtfsAttributeTypeNames[8 * (v12 >> 4) - 8];
  DestinationString.Length = v13->Length + v11 + 4 + v9->Length;
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v9);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v10);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v13);
  result = 1;
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return result;
}
