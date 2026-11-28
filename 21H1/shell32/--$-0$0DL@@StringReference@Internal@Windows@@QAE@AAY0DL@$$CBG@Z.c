/*
 * XREFs of ??$?0$0DL@@StringReference@Internal@Windows@@QAE@AAY0DL@$$CBG@Z @ 0x69AC967D
 * Callers:
 *     ?_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Windows@@@Z @ 0x69ACEFD2 (-_SetStringWithLengthLimitNoNulls@CLauncherOptions@@AAEJPAUHSTRING__@@IPAVString@Internal@Window.c)
 * Callees:
 *     <none>
 */

HSTRING *__thiscall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[59])
{
  if ( WindowsCreateStringReference(
         L"The string contains an embedded null which is not allowed.",
         0x3Au,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0);
  return string;
}
