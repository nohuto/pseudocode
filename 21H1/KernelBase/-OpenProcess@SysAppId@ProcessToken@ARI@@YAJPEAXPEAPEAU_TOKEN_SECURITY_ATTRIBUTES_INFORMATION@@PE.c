/*
 * XREFs of ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003A994
 * Callers:
 *     ?OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z @ 0x18003A944 (-OpenProcessIfPackaged@AutoSysAppId@ProcessToken@ARI@@QEAAJPEAX@Z.c)
 *     GetApplicationUserModelId @ 0x1800780C0 (GetApplicationUserModelId.c)
 * Callees:
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     ?Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18003AA30 (-Open@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_T.c)
 *     GetCurrentProcess @ 0x18003AC50 (GetCurrentProcess.c)
 *     OpenProcessToken @ 0x18003ACB0 (OpenProcessToken.c)
 */

__int64 __fastcall ARI::ProcessToken::SysAppId::OpenProcess(
        HANDLE ProcessHandle,
        void *a2,
        struct _TOKEN_SECURITY_ATTRIBUTES_INFORMATION **a3,
        const struct _TOKEN_SECURITY_ATTRIBUTE_V1 **a4)
{
  DWORD LastError; // ebx
  bool *v10; // [rsp+20h] [rbp-8h]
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
    LastError = ARI::ProcessToken::SysAppId::Open(TokenHandle, a2, a3, a4, v10);
    if ( TokenHandle != (HANDLE)-4LL )
      CloseHandle(TokenHandle);
  }
  return LastError;
}
