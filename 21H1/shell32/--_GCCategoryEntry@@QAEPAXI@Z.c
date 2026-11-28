/*
 * XREFs of ??_GCCategoryEntry@@QAEPAXI@Z @ 0x69AC2FA1
 * Callers:
 *     ??$DPA_DeleteCB@VCCategoryEntry@@@@YGHPAVCCategoryEntry@@PAX@Z @ 0x69AC2DC0 (--$DPA_DeleteCB@VCCategoryEntry@@@@YGHPAVCCategoryEntry@@PAX@Z.c)
 *     ?_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z @ 0x69AC3A5B (-_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCategoryEntry *__thiscall CCategoryEntry::`scalar deleting destructor'(CCategoryEntry *this, unsigned int a2)
{
  CDSA_Base<tagITEMKEY>::Destroy((HDSA *)this + 2);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 1) + 8),
    *((_DWORD *)this + 1));
  operator delete(this);
  return this;
}
