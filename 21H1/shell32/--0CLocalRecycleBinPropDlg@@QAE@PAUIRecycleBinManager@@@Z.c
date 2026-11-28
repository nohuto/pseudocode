/*
 * XREFs of ??0CLocalRecycleBinPropDlg@@QAE@PAUIRecycleBinManager@@@Z @ 0x69C26129
 * Callers:
 *     ?CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z @ 0x69C26410 (-CreateBBGlobalPage@@YGJPAUIRecycleBinManager@@PAPAU_PSP@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CLocalRecycleBinPropDlg *__thiscall CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg(
        CLocalRecycleBinPropDlg *this,
        struct IRecycleBinManager *a2)
{
  *((_DWORD *)this + 4) = 2;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 1;
  *(_DWORD *)this = &CLocalRecycleBinPropDlg::`vftable';
  *((_DWORD *)this + 7) = a2;
  *((_DWORD *)this + 8) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 7) + 4))(
    *(_DWORD *)(**((_DWORD **)this + 7) + 4),
    *((_DWORD *)this + 7));
  return this;
}
