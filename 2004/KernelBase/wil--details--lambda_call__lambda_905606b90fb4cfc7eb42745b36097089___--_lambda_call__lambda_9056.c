/*
 * XREFs of wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___ @ 0x1800E1140
 * Callers:
 *     AppModelStateManagerCleanup @ 0x1800123F4 (AppModelStateManagerCleanup.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___::_lambda_call__lambda_905606b90fb4cfc7eb42745b36097089___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    Logging::eventRegisteredHandle = 0LL;
    RtlReleaseSRWLockExclusive(&Logging::lock);
  }
}
