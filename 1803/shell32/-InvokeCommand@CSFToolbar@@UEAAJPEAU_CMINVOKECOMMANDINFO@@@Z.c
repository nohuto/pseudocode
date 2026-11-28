/*
 * XREFs of ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499F80
 * Callers:
 *     ?InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18048F9D0 (-InvokeCommand@CISFBand@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ShellExecuteExW @ 0x180057C50 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18047BD90 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_Refresh@CSFToolbar@@IEAAXXZ @ 0x18049DD9C (-_Refresh@CSFToolbar@@IEAAXXZ.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18049E358 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CSFToolbar::InvokeCommand(CSFToolbar *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb_low; // edx
  int v5; // eax
  const CHAR *lpVerb; // rsi
  char *v7; // rdi
  int updated; // eax
  __int64 v9; // rdx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  lpVerb_low = -1;
  if ( !WORD1(a2->lpVerb) )
    lpVerb_low = LOWORD(a2->lpVerb);
  if ( lpVerb_low == 1 )
  {
    v9 = 2LL;
    goto LABEL_18;
  }
  if ( lpVerb_low == 2 )
  {
    v9 = 1LL;
LABEL_18:
    v7 = (char *)this - 160;
    updated = (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this - 20) + 328LL))(
                (char *)this - 160,
                v9,
                1LL);
    goto LABEL_19;
  }
  if ( lpVerb_low != 4 )
  {
    if ( lpVerb_low == 5 )
    {
      CSFToolbar::_Refresh((CSFToolbar *)((char *)this - 160));
    }
    else if ( lpVerb_low == 6 )
    {
      memset_0(&pExecInfo, 0, sizeof(pExecInfo));
      pExecInfo.lpIDList = (void *)*((_QWORD *)this + 6);
      pExecInfo.cbSize = 112;
      pExecInfo.fMask = 12;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
    else if ( *((_QWORD *)this + 18) )
    {
      v5 = *((_DWORD *)this + 45);
      if ( lpVerb_low >= v5 )
      {
        lpVerb = a2->lpVerb;
        a2->lpVerb = (LPCSTR)(unsigned __int16)(lpVerb_low - v5);
        (*(void (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 18) + 32LL))(
          *((_QWORD *)this + 18),
          a2);
        if ( (*((_DWORD *)this + 52) & 0x40000) != 0 )
          CNotifySubclassWndProc::_FlushNotifyMessages((CSFToolbar *)((char *)this + 24), *((HWND *)this + 10));
        a2->lpVerb = lpVerb;
      }
    }
    return 0LL;
  }
  v7 = (char *)this - 160;
  updated = CSFToolbar::_UpdateShowText((CSFToolbar *)((char *)this - 160), (*((_DWORD *)this + 52) & 1) == 0);
LABEL_19:
  if ( updated )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v7 + 360LL))(v7);
  return 0LL;
}
