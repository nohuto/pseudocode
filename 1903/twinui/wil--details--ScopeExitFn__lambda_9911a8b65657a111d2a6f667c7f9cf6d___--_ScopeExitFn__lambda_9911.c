/*
 * XREFs of wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___ @ 0x1802162C0
 * Callers:
 *     _CPenWorkspaceExperienceManager::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1800DC7E3 (_CPenWorkspaceExperienceManager--RuntimeClassInitialize_--_1_--dtor$0.c)
 * Callees:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180217080 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___(
        _BYTE *a1)
{
  HRESULT result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return CPenWorkspaceExperienceManager::Close((CPenWorkspaceExperienceManager *)(*(_QWORD *)a1 + 48LL));
  }
  return result;
}
