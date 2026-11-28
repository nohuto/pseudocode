/*
 * XREFs of ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E5620
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804E51FC (-_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z.c)
 */

HRESULT __fastcall CSHAccessibleBase::get_accDescription(
        CSHAccessibleBase *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  HRESULT result; // eax

  *a3 = 0LL;
  result = CSHAccessibleBase::_ValidateAccChild(this, a2);
  if ( result >= 0 )
  {
    if ( a2->lVal )
      return -2147352573;
    else
      return (*(__int64 (__fastcall **)(CSHAccessibleBase *, unsigned __int16 **))(*(_QWORD *)this + 248LL))(this, a3);
  }
  return result;
}
