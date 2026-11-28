/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802C3BF0
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802C3960 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18016AF78 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  int v2; // eax
  UINT v3; // edx
  char v4; // di
  bool v5; // si
  __int64 result; // rax
  const wchar_t *pszAppName; // r9
  Microsoft::WRL::Details::Dummy v8; // r8
  WCHAR szTemplate[264]; // [rsp+20h] [rbp-438h] BYREF
  wchar_t szFinalString[264]; // [rsp+230h] [rbp-228h] BYREF

  if ( (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) )
  {
    v2 = 10516;
    v3 = 10515;
  }
  else
  {
    v2 = 10514;
    v3 = 10513;
  }
  v4 = 0;
  v5 = 0;
  if ( this->_fAlarmRequest )
  {
    v5 = this->_fAlarmSlotFull != 0;
    v3 = v5 + 10533;
  }
  else if ( this->_fLockScreenFull )
  {
    v4 = 1;
    v3 = v2;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v3, szTemplate, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v4 )
  {
    pszAppName = this->_pszAppName;
LABEL_14:
    result = StringCchPrintfW(szFinalString, 0x104uLL, szTemplate, pszAppName);
    goto LABEL_16;
  }
  if ( v5 )
  {
    pszAppName = this->_pszCurrentAlarmName;
    goto LABEL_14;
  }
  result = StringCchCopyW(szFinalString, 0x104uLL, szTemplate);
LABEL_16:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(this->_spDialog.ptr_, szFinalString, v8);
  return result;
}
