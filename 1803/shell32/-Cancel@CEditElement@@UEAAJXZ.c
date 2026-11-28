/*
 * XREFs of ?Cancel@CEditElement@@UEAAJXZ @ 0x180387950
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x180388274 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::Cancel(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 312, 1LL);
  return 0LL;
}
