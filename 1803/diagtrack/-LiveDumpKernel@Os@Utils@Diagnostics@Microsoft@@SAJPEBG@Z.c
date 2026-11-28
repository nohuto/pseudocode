/*
 * XREFs of ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJPEBG@Z @ 0x1800A96D4
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180024FD0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800052B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003BD28 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BDAAC (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x1801BDB00 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::LiveDumpKernel(const WCHAR *a1)
{
  unsigned int v1; // edx
  HANDLE FileW; // rbx
  bool v3; // r8
  const char *v4; // r9
  unsigned int v5; // edi
  NTSTATUS v6; // eax
  HANDLE TokenHandle; // [rsp+40h] [rbp-58h] BYREF
  char v9; // [rsp+48h] [rbp-50h]
  int InputBuffer[10]; // [rsp+50h] [rbp-48h] BYREF
  HANDLE v11; // [rsp+78h] [rbp-20h]
  __int64 v12; // [rsp+80h] [rbp-18h]
  unsigned int v13; // [rsp+88h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  FileW = CreateFileW(a1, 0xC0000000, 0, 0LL, 2u, 0x80u, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x45E,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
                           v4);
  }
  else
  {
    v12 = 0LL;
    TokenHandle = 0LL;
    v13 = v13 & 0xFFFFFFF3 | 8;
    InputBuffer[0] = 1;
    v11 = FileW;
    v9 = 0;
    Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v1, v3);
    v6 = NtSystemDebugControl(SysDbgGetLiveKernelDump, InputBuffer, 0x40u, 0LL, 0, 0LL);
    if ( v6 >= 0 )
      v5 = 0;
    else
      v5 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x470,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
    if ( FileW )
      CloseHandle(FileW);
  }
  return v5;
}
