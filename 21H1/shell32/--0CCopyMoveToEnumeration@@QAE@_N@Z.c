/*
 * XREFs of ??0CCopyMoveToEnumeration@@QAE@_N@Z @ 0x69C7285B
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YGJ_NABU_GUID@@PAPAX@Z @ 0x69C72F0C (-CCopyMoveToEnumeration_CreateInstance@@YGJ_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Refresh@CAutoDestItemsList@@QAEJXZ @ 0x69C7416A (-Refresh@CAutoDestItemsList@@QAEJXZ.c)
 */

CCopyMoveToEnumeration *__thiscall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        bool a2)
{
  CAutoDestItemsList *v3; // ecx

  v3 = (CCopyMoveToEnumeration *)((char *)this + 12);
  *((_BYTE *)this + 8) = a2;
  *(_DWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 1) = 1;
  *(_DWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_DWORD *)v3 + 1) = 0;
  *((_DWORD *)v3 + 2) = 0;
  *((_DWORD *)v3 + 3) = 0;
  *((_DWORD *)v3 + 4) = 50;
  *((_DWORD *)this + 8) = 0;
  CAutoDestItemsList::Refresh(v3);
  return this;
}
