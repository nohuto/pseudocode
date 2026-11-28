/*
 * XREFs of wil::details::ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___::_ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___ @ 0x18023D644
 * Callers:
 *     _ModalWindowExperienceManager::_ShowView_::_1_::dtor$0 @ 0x18024BCDC (_ModalWindowExperienceManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator() @ 0x18023DF70 (_lambda_1115e176c607a0bebf41f1a5ea7c0d74_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___::_ScopeExitFn__lambda_1115e176c607a0bebf41f1a5ea7c0d74___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_1115e176c607a0bebf41f1a5ea7c0d74_::operator()();
  }
  return result;
}
