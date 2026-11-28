/*
 * XREFs of ??0CAssocShellVerbElement@@QAE@PAVCAssocShellElement@@PAUIQuerySource@@PAUHKEY__@@PBG@Z @ 0x698D27A2
 * Callers:
 *     ?_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z @ 0x698D23D0 (-_GetVerbDelegate@CAssocShellElement@@MAEJPBGPAPAUIAssociationElement@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CAssocShellVerbElement *__thiscall CAssocShellVerbElement::CAssocShellVerbElement(
        CAssocShellVerbElement *this,
        struct CAssocShellElement *a2,
        struct IQuerySource *a3,
        HKEY a4,
        unsigned __int16 *a5)
{
  unsigned int v7; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-1Ch]

  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CAssocShellVerbElement::`vftable'{for `IObjectWithQuerySource'};
  *((_DWORD *)this + 1) = &CAssocShellVerbElement::`vftable'{for `IAssociationElement'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct CAssocShellElement *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  *((_DWORD *)this + 3) = a3;
  *((_DWORD *)this + 38) = a4;
  (*(void (__thiscall **)(_DWORD, struct IQuerySource *))(*(_DWORD *)a3 + 4))(*(_DWORD *)(*(_DWORD *)a3 + 4), a3);
  StringCchCopyW(a5, v7, v8);
  return this;
}
