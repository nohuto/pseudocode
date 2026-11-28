/*
 * XREFs of ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x18029264C
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180291F70 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180291E38 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 */

__int64 __fastcall CLockScreenConsentDialog::_AddDialogButtons(CLockScreenConsentDialog *this)
{
  int v2; // ebx
  __int64 result; // rax
  WCHAR Buffer[128]; // [rsp+20h] [rbp-218h] BYREF
  WCHAR v5[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *((_DWORD *)this + 10) != 0 ? 0x15 : 0;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, *((_DWORD *)this + 10) != 0 ? 10530 : 10511, Buffer, 128) - 1) > 0x7F )
    return 2147942522LL;
  result = CMessageDialogHelper::AddButton(*((_QWORD *)this + 3), 1u, (const unsigned __int16 *)Buffer, 1);
  if ( (int)result < 0 )
    return result;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v2 + 10510, v5, 128) - 1) <= 0x7F )
    return CMessageDialogHelper::AddButton(*((_QWORD *)this + 3), 0, (const unsigned __int16 *)v5, 2);
  else
    return 2147942522LL;
}
