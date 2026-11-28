/*
 * XREFs of wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___ @ 0x1803D8A8C
 * Callers:
 *     _TouchpadGestureInputProvider::_InitializeInteractionContext_::_1_::dtor$0 @ 0x1800C2414 (_TouchpadGestureInputProvider--_InitializeInteractionContext_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyInteractionContext(**(_QWORD **)a1, a2, a3);
  }
  return result;
}
