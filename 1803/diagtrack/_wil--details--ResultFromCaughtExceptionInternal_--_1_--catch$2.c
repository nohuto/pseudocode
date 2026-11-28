/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$2 @ 0x18003112E
 * Callers:
 *     <none>
 * Callees:
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z @ 0x18003030C (-RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z.c)
 *     ?ResultFromCppWinRTException@details@wil@@YAJPEAG_K@Z @ 0x180031254 (-ResultFromCppWinRTException@details@wil@@YAJPEAG_K@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall __noreturn wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3)
{
  wil::details::ResultFromCppWinRTException(*(wil::details **)(a2 + 96), *(unsigned __int16 **)(a2 + 104), a3);
}
