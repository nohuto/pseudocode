/*
 * XREFs of NtfsBuildInternalAttributeStreamName @ 0x1C012DF04
 * Callers:
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsBuildInternalAttributeStreamName(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v7; // eax
  __int64 v8; // rbx
  const __int64 *v9; // rax
  unsigned __int16 v10; // ax
  const UNICODE_STRING *v11; // rbx
  const UNICODE_STRING *v12; // r14
  __int16 v13; // r8
  char result; // al
  unsigned int v15; // ecx
  __int64 v16; // rax
  const WCHAR *v17; // rdi
  __int64 v18; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a2 + 168);
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 > 0xB )
  {
    if ( (*(_DWORD *)(v4 + 4) & 0x20100) == 0 )
      return 0;
    v10 = *(_WORD *)(v4 + 34);
    if ( !v10 )
      return 0;
    v8 = v10;
    v9 = (const __int64 *)&NtfsSystemFilesEx;
  }
  else
  {
    v8 = v7;
    v9 = &NtfsSystemFiles;
  }
  v11 = (const UNICODE_STRING *)&v9[2 * v8];
  if ( !v11 )
    return 0;
  v12 = (const UNICODE_STRING *)(a2 + 248);
  v13 = *(_WORD *)(a2 + 248);
  if ( !v13 && ((*(_DWORD *)(a2 + 240) - 128) & 0xFFFFFFDF) == 0 )
  {
    *(_WORD *)(a3 + 2) = v11->MaximumLength;
    *(_WORD *)a3 = v11->Length;
    *(_QWORD *)(a3 + 8) = v11->Buffer;
    return 0;
  }
  v15 = *(_DWORD *)(a2 + 240);
  v16 = (v15 >> 4) - 1;
  if ( (unsigned int)v16 >= 0x11 || (v15 & 0xF) != 0 || *(_DWORD *)&NtfsAttributeDefinitions[80 * v16 + 64] != v15 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225701LL, 328082LL);
    NtfsRaiseStatusInternal(a1, -1073741595, 0, *(_QWORD *)(a2 + 168), 328082LL);
  }
  v17 = (const WCHAR *)&NtfsAttributeDefinitions[80 * v16];
  v18 = -1LL;
  do
    ++v18;
  while ( v17[v18] );
  DestinationString.Length = v13 + v11->Length + 2 * (v18 + 2);
  DestinationString.MaximumLength = DestinationString.Length;
  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, DestinationString.Length, 0x3066744Eu);
  if ( !DestinationString.Buffer )
    return 0;
  RtlCopyUnicodeString(&DestinationString, v11);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeStringToString(&DestinationString, v12);
  RtlAppendUnicodeStringToString(&DestinationString, &NtfsColonString);
  RtlAppendUnicodeToString(&DestinationString, v17);
  result = 1;
  *(_WORD *)(a3 + 2) = DestinationString.MaximumLength;
  *(_WORD *)a3 = DestinationString.Length;
  *(_QWORD *)(a3 + 8) = DestinationString.Buffer;
  return result;
}
