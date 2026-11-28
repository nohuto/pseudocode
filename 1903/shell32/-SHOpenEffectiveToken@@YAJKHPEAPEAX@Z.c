/*
 * XREFs of ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800442F4
 * Callers:
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001D61C (-IsEffectiveLowIL@@YAJXZ.c)
 *     ??$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z @ 0x18002FEBC (--$SHQueryToken@U_TOKEN_GROUPS@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_GROUPS@@@Z.c)
 *     ??$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MANDATORY_LABEL@@@Z @ 0x180098434 (--$SHQueryToken@U_TOKEN_MANDATORY_LABEL@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_MAN.c)
 *     CheckElevatedPermissionToShellItem @ 0x1801F4CF4 (CheckElevatedPermissionToShellItem.c)
 *     ??$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEGES@@@Z @ 0x18024DFB0 (--$SHQueryToken@U_TOKEN_PRIVILEGES@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_PRIVILEG.c)
 *     ?SetPrivilegeAttribute@@YAKPEBGKPEAK@Z @ 0x18052D19C (-SetPrivilegeAttribute@@YAKPEBGKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 */

__int64 __fastcall SHOpenEffectiveToken(DWORD DesiredAccess, int a2, void **a3)
{
  HANDLE CurrentThread; // rax
  __int64 result; // rax
  HANDLE CurrentProcess; // rax
  HANDLE v9; // rax

  *a3 = 0LL;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, DesiredAccess, 0, a3) )
    return 0LL;
  result = ResultFromKnownLastError();
  if ( (int)result >= 0 )
    return result;
  if ( a2 && (_DWORD)result == -2147024891 )
  {
    v9 = GetCurrentThread();
    if ( OpenThreadToken(v9, DesiredAccess, 1, a3) )
      return 0LL;
    result = ResultFromKnownLastError();
  }
  if ( (_DWORD)result != -2147023888 )
    return result;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, DesiredAccess, a3) )
    return ResultFromKnownLastError();
  return 0LL;
}
