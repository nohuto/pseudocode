/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003CB38
 * Callers:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003CBEC (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelId @ 0x18007F700 (GetApplicationUserModelId.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003A9D0 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     GetCurrentProcess @ 0x18003CBE0 (GetCurrentProcess.c)
 *     OpenProcessToken @ 0x18006FD90 (OpenProcessToken.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        HANDLE ProcessHandle,
        _QWORD *a2,
        const UNICODE_STRING **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  DWORD LastError; // ebx
  HANDLE TokenHandle; // [rsp+30h] [rbp+8h] BYREF

  if ( ProcessHandle == GetCurrentProcess() )
  {
    TokenHandle = (HANDLE)-4LL;
  }
  else if ( !OpenProcessToken(ProcessHandle, 8u, &TokenHandle) )
  {
    LastError = GetLastError();
    goto LABEL_4;
  }
  LastError = 0;
LABEL_4:
  if ( !LastError )
  {
    LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, a4);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
  }
  return LastError;
}
