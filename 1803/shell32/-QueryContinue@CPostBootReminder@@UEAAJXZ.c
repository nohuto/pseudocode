/*
 * XREFs of ?QueryContinue@CPostBootReminder@@UEAAJXZ @ 0x1802C1580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CPostBootReminder::QueryContinue(CPostBootReminder *this)
{
  return *((_BYTE *)this + 536) == 0;
}
