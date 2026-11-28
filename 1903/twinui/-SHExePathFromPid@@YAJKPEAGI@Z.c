/*
 * XREFs of ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1802323B0
 * Callers:
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x1802326F0 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall SHExePathFromPid(DWORD dwProcessId, wchar_t *pszExePath, unsigned int a3)
{
  HANDLE v4; // rax
  void *v5; // rdi
  unsigned int v6; // ebx
  signed int LastError; // eax
  unsigned int cchTemp[4]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR szTemp[264]; // [rsp+30h] [rbp-228h] BYREF

  *pszExePath = 0;
  v4 = OpenProcess(0x1000u, 0, dwProcessId);
  v5 = v4;
  if ( v4 )
  {
    cchTemp[0] = 260;
    if ( QueryFullProcessImageNameW(v4, 0, szTemp, cchTemp) )
      v6 = StringCchCopyW(pszExePath, 0x104uLL, szTemp);
    else
      v6 = -2147467259;
    CloseHandle(v5);
  }
  else
  {
    LastError = GetLastError();
    v6 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v6;
}
