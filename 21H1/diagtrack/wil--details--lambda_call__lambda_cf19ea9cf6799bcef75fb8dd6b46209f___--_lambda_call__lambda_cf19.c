/*
 * XREFs of wil::details::lambda_call__lambda_cf19ea9cf6799bcef75fb8dd6b46209f___::_lambda_call__lambda_cf19ea9cf6799bcef75fb8dd6b46209f___ @ 0x18029BC24
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x1802C95F1 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__lambda_cf19ea9cf6799bcef75fb8dd6b46209f___::_lambda_call__lambda_cf19ea9cf6799bcef75fb8dd6b46209f___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
