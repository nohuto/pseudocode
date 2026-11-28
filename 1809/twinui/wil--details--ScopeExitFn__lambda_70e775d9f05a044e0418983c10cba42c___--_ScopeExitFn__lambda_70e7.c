/*
 * XREFs of wil::details::ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___::_ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___ @ 0x18014B86C
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x1800C1C6B (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___::_ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return McTemplateU0(
               (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
               (__int64)&AssociationLaunch_ServerInitialization_Stop,
               a3);
  }
  return result;
}
