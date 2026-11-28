/*
 * XREFs of ?ConvertISO8601StringToLocalizedString@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJQEBGPEAPEAG@Z @ 0x18015036C
 * Callers:
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180150048 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::ConvertISO8601StringToLocalizedString(
        const unsigned __int16 *a1,
        unsigned __int16 **a2)
{
  signed int v3; // ebx
  __int64 v4; // rdx
  signed int LastError; // eax
  signed int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v13; // rax
  _BYTE v14[8]; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME Date; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t DateStr[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR TimeStr[264]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 266LL;
    goto LABEL_3;
  }
  v3 = ISO8601StringToSystemTime(a1, 1LL, &Date, v14);
  if ( v3 < 0 )
  {
    v4 = 272LL;
    goto LABEL_3;
  }
  if ( !GetDateFormatEx(0LL, 0x40u, &Date, 0LL, (LPWSTR)DateStr, 260, 0LL) )
  {
    LastError = GetLastError();
    v3 = (unsigned __int16)LastError | 0x80070000;
    if ( LastError <= 0 )
      v3 = LastError;
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v4 = 273LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !GetTimeFormatEx(0LL, 0, &Date, 0LL, TimeStr, 260) )
  {
    v7 = GetLastError();
    v3 = (unsigned __int16)v7 | 0x80070000;
    if ( v7 <= 0 )
      v3 = v7;
    if ( v3 >= 0 )
      return (unsigned int)v3;
    v4 = 274LL;
    goto LABEL_3;
  }
  v8 = wcscat_s(DateStr, 0x104uLL, (const wchar_t *)L" ");
  if ( v8 )
  {
    v9 = 275LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v8);
  }
  v8 = wcscat_s(DateStr, 0x104uLL, (const wchar_t *)TimeStr);
  if ( v8 )
  {
    v9 = 276LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v8);
  }
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( DateStr[v11] );
  ProcessHeap = GetProcessHeap();
  v13 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, 2 * v11 + 2);
  *a2 = v13;
  if ( !v13 )
  {
    v3 = -2147024882;
    v4 = 278LL;
    goto LABEL_3;
  }
  do
    ++v10;
  while ( DateStr[v10] );
  v8 = wcscpy_s(v13, v10 + 1, DateStr);
  if ( v8 )
  {
    v9 = 279LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v9,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
             (const char *)v8);
  }
  return 0LL;
}
