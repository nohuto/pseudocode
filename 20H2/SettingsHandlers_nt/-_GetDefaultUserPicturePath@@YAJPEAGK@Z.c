/*
 * XREFs of ?_GetDefaultUserPicturePath@@YAJPEAGK@Z @ 0x1801CBC0C
 * Callers:
 *     ?Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180169C70 (-Initialize@CLockdownUserSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHAcctGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1801CBD18 (-SHAcctGetProgramDataDirectory@@YAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetDefaultUserPicturePath(wchar_t *Buffer, unsigned int a2)
{
  __int64 result; // rax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHAcctGetProgramDataDirectory(Dst, a2);
  if ( (int)result >= 0 )
    return StringCchPrintfW(Buffer, 260LL, L"%s\\%s\\%s", Dst, L"Microsoft\\User Account Pictures", L"user.bmp");
  return result;
}
