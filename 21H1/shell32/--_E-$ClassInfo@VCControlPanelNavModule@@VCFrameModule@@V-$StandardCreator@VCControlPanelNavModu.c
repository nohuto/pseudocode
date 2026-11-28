/*
 * XREFs of ??_E?$ClassInfo@VCControlPanelNavModule@@VCFrameModule@@V?$StandardCreator@VCControlPanelNavModule@@@DirectUI@@@DirectUI@@UAEPAXI@Z @ 0x698F4C60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

DirectUI::ClassInfoBase *__thiscall DirectUI::ClassInfo<CControlPanelNavModule,CFrameModule,DirectUI::StandardCreator<CControlPanelNavModule>>::`vector deleting destructor'(
        DirectUI::ClassInfoBase *lpMem,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(lpMem);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem, (const struct std::nothrow_t *)8);
  return lpMem;
}
