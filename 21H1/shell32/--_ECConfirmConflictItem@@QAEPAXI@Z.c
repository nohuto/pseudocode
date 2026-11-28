/*
 * XREFs of ??_ECConfirmConflictItem@@QAEPAXI@Z @ 0x69A24373
 * Callers:
 *     ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAEPAXI@Z @ 0x69BA78C0 (--_E-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAEPAXI@Z.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x69BA838A (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AAEJIPAUCONFIRM_CONFLICT_.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall CConfirmConflictItem::`vector deleting destructor'(CConfirmConflictItem *this, unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0x18u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))CConfirmConflictItem::~CConfirmConflictItem);
  operator delete[](v2);
  return v2;
}
