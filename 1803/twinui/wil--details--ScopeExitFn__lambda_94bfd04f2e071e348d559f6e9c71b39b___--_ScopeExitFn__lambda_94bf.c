/*
 * XREFs of wil::details::ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___::_ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___ @ 0x180096C74
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x180076DAE (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___::_ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return McTemplateU0(
               (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
               (__int64)&AssociationLaunch_ServerInitialization_Stop);
  }
  return result;
}
