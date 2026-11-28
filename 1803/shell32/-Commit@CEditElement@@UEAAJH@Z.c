/*
 * XREFs of ?Commit@CEditElement@@UEAAJH@Z @ 0x180387970
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x180388274 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::Commit(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 312, 0LL);
  return 0LL;
}
