/*
 * XREFs of ??0CISFMenuCallback@@QAE@XZ @ 0x69CDBABD
 * Callers:
 *     ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3 (-_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     <none>
 */

CISFMenuCallback *__thiscall CISFMenuCallback::CISFMenuCallback(CISFMenuCallback *this)
{
  CISFMenuCallback *result; // eax

  *(_DWORD *)this = &CISFMenuCallback::`vftable'{for `IShellMenuCallback'};
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CISFMenuCallback::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 3) = 1;
  return result;
}
