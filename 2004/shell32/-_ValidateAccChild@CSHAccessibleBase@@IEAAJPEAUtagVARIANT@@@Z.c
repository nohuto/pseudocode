/*
 * XREFs of ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x18050CA60
 * Callers:
 *     ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z @ 0x18050CAF0 (-accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z.c)
 *     ?accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x18050CC10 (-accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z @ 0x18050CD10 (-accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z @ 0x18050CD40 (-accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x18050CDE0 (-get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18050CE50 (-get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18050CE80 (-get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18050CFC0 (-get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x18050D020 (-get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z.c)
 *     ?get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18050D050 (-get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18050D130 (-get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18050D1D0 (-get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x18050D240 (-get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18050D310 (-get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CSHAccessibleBase::_ValidateAccChild(CSHAccessibleBase *this, struct tagVARIANT *a2)
{
  HRESULT result; // eax
  VARTYPE vt; // dx

  result = 0;
  vt = a2->vt;
  if ( vt == 16396 )
  {
    while ( result >= 0 )
    {
      result = VariantCopy(a2, a2->pvarVal);
      vt = a2->vt;
      if ( a2->vt != 16396 )
      {
        if ( result < 0 )
          return result;
        goto LABEL_5;
      }
    }
  }
  else
  {
LABEL_5:
    if ( vt == 3
      && a2->lVal >= 0
      && a2->lVal < (signed int)((*(__int64 (__fastcall **)(CSHAccessibleBase *))(*(_QWORD *)this + 240LL))(this) + 1) )
    {
      return 0;
    }
    else
    {
      return -2147024809;
    }
  }
  return result;
}
