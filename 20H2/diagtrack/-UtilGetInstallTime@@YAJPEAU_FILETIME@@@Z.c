/*
 * XREFs of ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x18004909C
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x180047E04 (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z @ 0x1800491C0 (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEAHH@Z.c)
 *     ?UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z @ 0x180049550 (-UtilRegGetBINARY@@YAJPEAUHKEY__@@PEB_W1PEAEPEAKH@Z.c)
 *     WPP_SF_D @ 0x1801516D4 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

__int64 __fastcall UtilGetInstallTime(LPFILETIME lpFileTime, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  _FILETIME QWORD; // rax
  HKEY v6; // rcx
  unsigned __int64 v7; // r9
  const wchar_t *v8; // rdx
  HKEY v9; // rcx
  const wchar_t *v10; // r8
  unsigned int BINARY; // ebx
  signed int LastError; // eax
  int v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+28h] [rbp-30h]
  int v16; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-24h] BYREF
  SYSTEMTIME SystemTime; // [rsp+38h] [rbp-20h] BYREF

  v18 = 16;
  SystemTime = 0LL;
  QWORD = (_FILETIME)UtilRegGetQWORD(
                       (HKEY)lpFileTime,
                       L"Software\\Microsoft\\WindowsUpdate\\Orchestrator\\Installation\\Target",
                       L"UpdateTimestamp",
                       a4,
                       &v17,
                       v14);
  if ( !v17
    || (QWORD = (_FILETIME)UtilRegGetQWORD(v6, L"Software\\Microsoft\\Shell\\OOBE", L"OobeCompleteTime", v7, &v17, v15),
        !v17) )
  {
    *lpFileTime = QWORD;
    return 0;
  }
  BINARY = UtilRegGetBINARY(v9, v8, v10, (unsigned __int8 *)&SystemTime, &v18, v16);
  if ( (BINARY & 0x80000000) == 0 )
  {
    if ( SystemTimeToFileTime(&SystemTime, lpFileTime) )
      return 0;
    LastError = GetLastError();
    BINARY = LastError;
    if ( LastError > 0 )
      BINARY = (unsigned __int16)LastError | 0x80070000;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 220LL, &WPP_4e5ffa403cd8316e0a4c7f0f942302a1_Traceguids, BINARY);
  }
  return BINARY;
}
