/*
 * XREFs of ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x18011CDFC
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1801187AC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     <none>
 */

const ActionCastMapping *__fastcall GetActionCast(const wchar_t *pszActionName)
{
  ActionCastMapping *v2; // rbx
  __int64 v3; // rdi

  v2 = `anonymous namespace'::c_ActionCastMapping;
  v3 = 0LL;
  while ( CompareStringOrdinal(v2->pszActionName, -1, pszActionName, -1, 1) != 2 )
  {
    if ( ++v2 == (ActionCastMapping *)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return (const ActionCastMapping *)v3;
  }
  return v2;
}
