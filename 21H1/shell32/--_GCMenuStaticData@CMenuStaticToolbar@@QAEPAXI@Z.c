/*
 * XREFs of ??_GCMenuStaticData@CMenuStaticToolbar@@QAEPAXI@Z @ 0x698CFB16
 * Callers:
 *     ?_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z @ 0x698CF7D1 (-_Insert@CMenuStaticToolbar@@IAEXHPAUtagMENUITEMINFOW@@@Z.c)
 *     ?v_OnDeleteButton@CMenuStaticToolbar@@UAEXPAX@Z @ 0x698CFB00 (-v_OnDeleteButton@CMenuStaticToolbar@@UAEXPAX@Z.c)
 *     ?_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z @ 0x698DF240 (-_OnNotify@CMenuStaticToolbar@@MAEJPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMenuStaticToolbar::CMenuStaticData *__thiscall CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(
        CMenuStaticToolbar::CMenuStaticData *this,
        unsigned int a2)
{
  SafeRelease<IUnknown>(this);
  operator delete(this, (const struct std::nothrow_t *)8);
  return this;
}
