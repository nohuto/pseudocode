/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1801DB854
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x1801DC8FC (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1801D8A40 (WPP_SF_d.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z @ 0x1801DABE0 (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1801DAD60 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 */

__int64 __fastcall UtilGetInstallTime(__int64 *lpFileTime, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 QWORD; // rax
  HKEY v6; // rcx
  __int64 v7; // r9
  int BINARY; // ebx
  const wchar_t *v10; // rdx
  HKEY v11; // rcx
  const wchar_t *v12; // r8
  signed int LastError; // eax
  DWORD v14; // [rsp+28h] [rbp-30h]
  DWORD v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-24h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF

  v17 = 16;
  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  QWORD = UtilRegGetQWORD(
            (HKEY)lpFileTime,
            L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
            L"UpdateTimestamp",
            a4,
            &v16,
            v14);
  if ( !v16
    || (QWORD = UtilRegGetQWORD(v6, L"Software\\Microsoft\\Shell\\OOBE", L"OobeCompleteTime", v7, &v16, v15), !v16) )
  {
    *lpFileTime = QWORD;
    return 0;
  }
  BINARY = UtilRegGetBINARY(v11, v10, v12, (unsigned __int8 *)&SystemTime, &v17);
  if ( BINARY < 0 )
    return (unsigned int)BINARY;
  if ( SystemTimeToFileTime(&SystemTime, (LPFILETIME)lpFileTime) )
    return 0;
  LastError = GetLastError();
  BINARY = LastError;
  if ( LastError > 0 )
    BINARY = (unsigned __int16)LastError | 0x80070000;
  if ( WPP_GLOBAL_Control != (CString *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCBu,
      (__int64)&WPP_3a1f321256b7359a2b0bed504498f5af_Traceguids,
      BINARY);
  return (unsigned int)BINARY;
}
