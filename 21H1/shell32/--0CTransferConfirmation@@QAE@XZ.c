/*
 * XREFs of ??0CTransferConfirmation@@QAE@XZ @ 0x69BD0F0A
 * Callers:
 *     ?CTransferConfirmation_CreateInstance@@YGJPAPAVCAConfirmCommonDlg@@@Z @ 0x69BD14E1 (-CTransferConfirmation_CreateInstance@@YGJPAPAVCAConfirmCommonDlg@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CTransferConfirmation *__thiscall CTransferConfirmation::CTransferConfirmation(CTransferConfirmation *this)
{
  CTransferConfirmation *result; // eax

  *((_DWORD *)this + 1) = &CConfirmationDlgBase::`vftable';
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 34) = -1;
  *(_DWORD *)this = &CTransferConfirmation::`vftable'{for `CAConfirmCommonDlg'};
  *((_DWORD *)this + 1) = &CTransferConfirmation::`vftable'{for `CConfirmationDlgBase'};
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 35) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_DWORD *)this + 37) = 0;
  *((_DWORD *)this + 38) = 0;
  *((_DWORD *)this + 39) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 43) = 0;
  *((_DWORD *)this + 44) = 0;
  *((_DWORD *)this + 45) = 0;
  *((_BYTE *)this + 184) = 0;
  *((_DWORD *)this + 47) = 16896;
  `eh vector constructor iterator'(
    (char *)this + 196,
    0x18u,
    2u,
    (void (__thiscall *)(void *))ConfirmationUIUtils::CConfirmItemInfo::CConfirmItemInfo,
    (void (__thiscall *)(void *))ConfirmationUIUtils::CConfirmItemInfo::~CConfirmItemInfo);
  *((_DWORD *)this + 61) = 0;
  result = this;
  *((_DWORD *)this + 65) = 0;
  *((_DWORD *)this + 62) = 0;
  return result;
}
