/*
 * XREFs of _GetLocaleHandleByType @ 0x1800AFEC0
 * Callers:
 *     _Towlower @ 0x1800AFB94 (_Towlower.c)
 *     _Towupper @ 0x1800AFC2C (_Towupper.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetLocaleHandleByType(const _Ctypevec *ploc)
{
  return ploc->_Hand;
}
