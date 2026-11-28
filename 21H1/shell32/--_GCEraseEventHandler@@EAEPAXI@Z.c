/*
 * XREFs of ??_GCEraseEventHandler@@EAEPAXI@Z @ 0x69A28070
 * Callers:
 *     ?Release@CEraseEventHandler@@UAGKXZ @ 0x69A2AE70 (-Release@CEraseEventHandler@@UAGKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CEraseEventHandler *__thiscall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  CCDBurn *v4; // [esp-4h] [ebp-18h]

  v4 = (CCDBurn *)*((_DWORD *)this + 7);
  *(_DWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(v4);
  *(_DWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
