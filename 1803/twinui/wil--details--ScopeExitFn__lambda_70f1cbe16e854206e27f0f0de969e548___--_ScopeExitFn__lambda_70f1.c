/*
 * XREFs of wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___ @ 0x18018991C
 * Callers:
 *     _EnterpriseChromeManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x18018A395 (_EnterpriseChromeManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180189BB0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___::_ScopeExitFn__lambda_70f1cbe16e854206e27f0f0de969e548___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return EnterpriseChromeManager::Destroy(*(EnterpriseChromeManager **)a1);
  }
  return result;
}
