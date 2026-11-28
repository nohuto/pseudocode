/*
 * XREFs of SetThreadPreferredUILanguages2 @ 0x180019C30
 * Callers:
 *     SetThreadPreferredUILanguages @ 0x180019C20 (SetThreadPreferredUILanguages.c)
 * Callees:
 *     GetConsoleOutputCP @ 0x18001BF10 (GetConsoleOutputCP.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __cdecl SetThreadPreferredUILanguages2(
        ULONG flags,
        PCZZWSTR languages,
        PULONG numLanguagesSet,
        HSAVEDUILANGUAGES *snapshot)
{
  const WCHAR *v4; // rsi
  ULONG v5; // ebx
  NTSTATUS v6; // eax
  ULONG v8; // eax
  UINT ConsoleOutputCP; // [rsp+30h] [rbp+8h] BYREF

  ConsoleOutputCP = 0;
  v4 = languages;
  v5 = flags;
  if ( (flags & 0x300) != 0 && !numLanguagesSet )
  {
    ConsoleOutputCP = GetConsoleOutputCP();
    *(_QWORD *)&flags = v5 | 0x8000;
    numLanguagesSet = &ConsoleOutputCP;
    languages = v4;
  }
  v6 = RtlSetThreadPreferredUILanguages2(*(_QWORD *)&flags, languages, numLanguagesSet);
  if ( v6 >= 0 )
    return 1;
  v8 = RtlNtStatusToDosError(v6);
  RtlSetLastWin32Error(v8);
  return 0;
}
