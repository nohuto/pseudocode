/*
 * XREFs of ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x18023896C
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802386F8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180033930 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1800F5250 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_SetDialogContent(CLockScreenConsentDialog *this)
{
  char v2; // di
  int v3; // ecx
  bool v4; // si
  UINT v5; // edx
  __int64 result; // rax
  __int64 v7; // r9
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  wchar_t v9[264]; // [rsp+230h] [rbp-228h] BYREF

  v2 = 0;
  v3 = (unsigned int)SHWindowsPolicy(&POLID_DisableLockScreenAppNotifications) != 0 ? 2 : 0;
  v4 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    v4 = *((_DWORD *)this + 11) != 0;
    v5 = v4 + 10533;
  }
  else
  {
    v5 = v3 + 10513;
    if ( *((_DWORD *)this + 9) )
    {
      v2 = 1;
      v5 = v3 + 10514;
    }
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v5, Buffer, 260) - 1) > 0x103 )
    return 2147942522LL;
  if ( v2 )
  {
    v7 = *((_QWORD *)this + 1);
LABEL_11:
    result = StringCchPrintfW(v9, 260LL, (const unsigned __int16 *)Buffer, v7);
    goto LABEL_13;
  }
  if ( v4 )
  {
    v7 = *((_QWORD *)this + 2);
    goto LABEL_11;
  }
  result = StringCchCopyW((char *)v9, 260LL, (char *)Buffer);
LABEL_13:
  if ( (int)result >= 0 )
    return CMessageDialogHelper::SetContent(*((CMessageDialogHelper **)this + 3), (const WCHAR *)v9);
  return result;
}
