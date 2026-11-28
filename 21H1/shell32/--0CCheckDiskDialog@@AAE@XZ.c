/*
 * XREFs of ??0CCheckDiskDialog@@AAE@XZ @ 0x69A67E82
 * Callers:
 *     ?CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z @ 0x69A68626 (-CreateInstance@CCheckDiskDialog@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _InitCommonControlsEx@4 @ 0x69CEE5EA (_InitCommonControlsEx@4.c)
 */

CCheckDiskDialog *__thiscall CCheckDiskDialog::CCheckDiskDialog(CCheckDiskDialog *this)
{
  INITCOMMONCONTROLSEX picce; // [esp+14h] [ebp-18h] BYREF
  int v4; // [esp+28h] [ebp-4h]

  *(_DWORD *)this = &CCheckDiskDialog::`vftable';
  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 5) = -2147418113;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  v4 = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  picce.dwSize = 8;
  picce.dwICC = 32;
  InitCommonControlsEx(&picce);
  return this;
}
