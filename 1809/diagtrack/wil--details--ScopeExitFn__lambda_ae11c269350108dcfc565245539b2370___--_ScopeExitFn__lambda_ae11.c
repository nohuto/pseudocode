/*
 * XREFs of wil::details::ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___::_ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___ @ 0x180088534
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::dtor$1 @ 0x18008E4B7 (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--dtor$1.c)
 * Callees:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___::_ScopeExitFn__lambda_ae11c269350108dcfc565245539b2370___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::LifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::LifetimeManager **)a1);
  }
  return result;
}
