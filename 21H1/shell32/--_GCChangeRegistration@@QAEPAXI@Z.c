/*
 * XREFs of ??_GCChangeRegistration@@QAEPAXI@Z @ 0x699709A0
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z @ 0x69946A80 (-s_MessageCallback@CChangeRouterProxy@@CGXPAUHWND__@@IKJ@Z.c)
 *     ?Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69970A82 (-Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4DD2 (-s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CChangeRegistration *__thiscall CChangeRegistration::`scalar deleting destructor'(
        CChangeRegistration *this,
        unsigned int a2)
{
  if ( *(_DWORD *)this )
    SHFreeShared(*(HANDLE *)this, *((_DWORD *)this + 1));
  operator delete(this, (const struct std::nothrow_t *)0xC);
  return this;
}
