/*
 * XREFs of ?_ValidateAccChild@CSHAccessibleBase@@IEAAJPEAUtagVARIANT@@@Z @ 0x1804E4C4C
 * Callers:
 *     ?accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z @ 0x1804E4CE0 (-accDoDefaultAction@CSHAccessibleBase@@UEAAJUtagVARIANT@@@Z.c)
 *     ?accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1804E4E00 (-accLocation@CSHAccessibleBase@@UEAAJPEAJ000UtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z @ 0x1804E4F00 (-accSelect@CSHAccessibleBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z @ 0x1804E4F30 (-accSelect@CSHAccessibleHWNDBase@@UEAAJJUtagVARIANT@@@Z.c)
 *     ?get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1804E4FD0 (-get_accChild@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E5040 (-get_accKeyboardShortcut@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E5070 (-get_accDescription@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E51B0 (-get_accHelp@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z @ 0x1804E5210 (-get_accHelpTopic@CSHAccessibleBase@@UEAAJPEAPEAGUtagVARIANT@@PEAJ@Z.c)
 *     ?get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E5240 (-get_accName@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1804E5320 (-get_accRole@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1804E53C0 (-get_accState@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x1804E5430 (-get_accState@CSHAccessibleHWNDBase@@UEAAJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804E5500 (-get_accValue@CSHAccessibleBase@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
