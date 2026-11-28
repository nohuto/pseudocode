/*
 * XREFs of wil::details::lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___::_lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___ @ 0x1800DA51C
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18000C2A4 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___::_lambda_call__lambda_32c94dc2cd55a4f257be734e37ae2210___(
        __int64 a1)
{
  _BYTE *v1; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_BYTE **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( *v1 )
      RtlReleaseSRWLockShared(&Logging::lock);
  }
}
