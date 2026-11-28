/*
 * XREFs of wil::details::ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___::_ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___ @ 0x180166BFC
 * Callers:
 *     _LaunchExecuteCommandBase::Initialize_::_1_::dtor$0 @ 0x1800DDE19 (_LaunchExecuteCommandBase--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

unsigned int __fastcall wil::details::ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___::_ScopeExitFn__lambda_70e775d9f05a044e0418983c10cba42c___(
        __int64 a1,
        __int64 a2,
        const _GUID *a3)
{
  unsigned int result; // eax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      return McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &AssociationLaunch_ServerInitialization_Stop, a3);
  }
  return result;
}
