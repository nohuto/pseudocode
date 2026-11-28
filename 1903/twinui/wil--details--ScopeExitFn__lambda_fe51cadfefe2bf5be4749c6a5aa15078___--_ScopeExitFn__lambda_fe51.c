/*
 * XREFs of wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___ @ 0x1802162E8
 * Callers:
 *     _CPenWorkspaceExperienceManager::Hide_::_1_::dtor$0 @ 0x18021846A (_CPenWorkspaceExperienceManager--Hide_--_1_--dtor$0.c)
 * Callees:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802176F4 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___::_ScopeExitFn__lambda_fe51cadfefe2bf5be4749c6a5aa15078___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)a1);
  }
  return result;
}
