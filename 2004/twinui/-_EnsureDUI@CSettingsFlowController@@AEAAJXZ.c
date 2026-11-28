/*
 * XREFs of ?_EnsureDUI@CSettingsFlowController@@AEAAJXZ @ 0x18034E7E0
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18034E680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18000C264 (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 */

__int64 __fastcall CSettingsFlowController::_EnsureDUI(CSettingsFlowController *this, __int64 a2, __int64 a3)
{
  int inited; // ebx

  inited = 0;
  if ( !*((_BYTE *)this + 48) )
  {
    LOBYTE(a3) = 1;
    inited = InitProcessPriv(14LL, &_ImageBase, a3);
    if ( inited >= 0 )
    {
      inited = InitThread(65538LL);
      if ( inited < 0 )
      {
        UnInitProcessPriv(&_ImageBase);
      }
      else
      {
        *((_BYTE *)this + 48) = 1;
        SHKeepDUIInitializedForThread(0x10002u);
      }
    }
  }
  return (unsigned int)inited;
}
