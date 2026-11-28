/*
 * XREFs of ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z @ 0x1800FB0E8
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1800F68CC (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 * Callees:
 *     <none>
 */

struct ActionCastMapping near **__fastcall GetActionCast(LPCWCH lpString2)
{
  struct ActionCastMapping near **v2; // rbx
  __int64 v3; // rdi

  v2 = &`anonymous namespace'::c_ActionCastMapping;
  v3 = 0LL;
  while ( CompareStringOrdinal((LPCWCH)*v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == (struct ActionCastMapping near **)&`ShellExperienceDispatcherLogging::StaticHandle::StaticHandle'::`2'::__hInner )
      return (struct ActionCastMapping near **)v3;
  }
  return v2;
}
