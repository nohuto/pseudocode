/*
 * XREFs of _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x18022B93E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A4738 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

void __fastcall __noreturn ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    28LL,
    (__int64)"onecoreuap\\windows\\feime\\win8\\ea-shared\\libraries\\privatemode\\privatemodehelper.cpp",
    (const char *)v3);
  throw;
}
