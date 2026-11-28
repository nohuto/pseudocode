/*
 * XREFs of wil::details::ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___::_ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___ @ 0x1800715B0
 * Callers:
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::dtor$3 @ 0x18007633E (_Microsoft--Diagnostics--LifetimeManager--InitializeComponent_--_1_--dtor$3.c)
 * Callees:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___::_ScopeExitFn__lambda_7164d672a383989f96bc29002eea5a7e___(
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
