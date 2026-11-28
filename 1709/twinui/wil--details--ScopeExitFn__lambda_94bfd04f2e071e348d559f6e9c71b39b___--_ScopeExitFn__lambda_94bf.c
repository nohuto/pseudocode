/*
 * XREFs of wil::details::ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___::_ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___ @ 0x180160474
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x180113DCD (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

unsigned int __fastcall wil::details::ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___::_ScopeExitFn__lambda_94bfd04f2e071e348d559f6e9c71b39b___(
        __int64 a1)
{
  unsigned int result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop);
  }
  return result;
}
