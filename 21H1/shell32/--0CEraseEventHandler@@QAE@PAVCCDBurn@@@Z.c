/*
 * XREFs of ??0CEraseEventHandler@@QAE@PAVCCDBurn@@@Z @ 0x69A27E19
 * Callers:
 *     ?_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z @ 0x69A2ECBD (-_EraseDisc@CCDBurn@@AAEJPAUIDiscRecorder2@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CEraseEventHandler *__thiscall CEraseEventHandler::CEraseEventHandler(CEraseEventHandler *this, struct CCDBurn *a2)
{
  *(_DWORD *)this = &CImpIDispatch::`vftable';
  *((_DWORD *)this + 1) = &IID_DDiscFormat2EraseEvents;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 2) = &LIBID_IMAPI2;
  *((_WORD *)this + 6) = 1;
  *((_WORD *)this + 7) = 0;
  *(_DWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 7) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 16);
  return this;
}
