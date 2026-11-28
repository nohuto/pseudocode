/*
 * XREFs of ??$?0$0BI@@StringReference@Internal@Windows@@QAE@AAY0BI@$$CBG@Z @ 0x69AC95E5
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Window.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[24])
{
  if ( WindowsCreateStringReference(L"The string is too long.", 0x17u, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
