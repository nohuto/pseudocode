/*
 * XREFs of ??0CBurnEventHandler@@QAE@PAVCCDBurn@@@Z @ 0x69A27D8B
 * Callers:
 *     ?_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z @ 0x69A2C66E (-_BurnJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIDiscFormat2Data@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBurnEventHandler *__thiscall CBurnEventHandler::CBurnEventHandler(CBurnEventHandler *this, struct CCDBurn *a2)
{
  *(_DWORD *)this = &CImpIDispatch::`vftable';
  *((_DWORD *)this + 1) = &IID_DDiscFormat2DataEvents;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = &LIBID_IMAPI2;
  *((_WORD *)this + 6) = 1;
  *((_WORD *)this + 7) = 0;
  *(_DWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 7) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 16);
  return this;
}
