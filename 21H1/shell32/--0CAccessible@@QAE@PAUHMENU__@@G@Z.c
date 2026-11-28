/*
 * XREFs of ??0CAccessible@@QAE@PAUHMENU__@@G@Z @ 0x69CDC719
 * Callers:
 *     ?QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z @ 0x69CE9770 (-QueryService@CTrackPopupBar@@UAGJABU_GUID@@0PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

CAccessible *__thiscall CAccessible::CAccessible(CAccessible *this, HMENU a2, unsigned __int16 a3)
{
  unsigned int v4; // eax
  CAccessible *result; // eax

  IDispatch::IDispatch((IDispatch *)this);
  IDispatch::IDispatch((IDispatch *)this + 1);
  *((_DWORD *)this + 7) = a2;
  *((_WORD *)this + 16) = a3;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  v4 = *((_DWORD *)this + 18) & 0xFFFFFFF3;
  *(_DWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 18) = v4 | 2;
  result = this;
  *((_DWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
