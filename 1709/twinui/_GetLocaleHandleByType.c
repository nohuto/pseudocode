/*
 * XREFs of _GetLocaleHandleByType @ 0x1800F0040
 * Callers:
 *     _Towlower @ 0x1800EFE20 (_Towlower.c)
 *     _Towupper @ 0x1800EFEB0 (_Towupper.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall GetLocaleHandleByType(const _Ctypevec *ploc)
{
  return ploc->_Hand;
}
