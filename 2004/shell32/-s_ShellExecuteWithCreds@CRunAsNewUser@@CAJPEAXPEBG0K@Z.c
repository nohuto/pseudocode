/*
 * XREFs of ?s_ShellExecuteWithCreds@CRunAsNewUser@@CAJPEAXPEBG0K@Z @ 0x1801BC37C
 * Callers:
 *     ?s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z @ 0x1801BC120 (-s_RunAsThreadProc@CRunAsNewUser@@CAKPEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ @ 0x1801BBDCC (-_SecureFree@CSizeCountSecureStringResult@@AEAAXXZ.c)
 *     ?s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z @ 0x1801BBE10 (-s_BuildRundll32Commandline@CRunAsNewUser@@CAJPEBG0PEAPEAG@Z.c)
 *     ?s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z @ 0x1801BC53C (-s_UnpackCredsFromBuffer@CRunAsNewUser@@CAJPEAXKPEAVCSizeCountSecureStringResult@@11@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CRunAsNewUser::s_ShellExecuteWithCreds(
        HANDLE hHandle,
        const unsigned __int16 *a2,
        PVOID pAuthBuffer,
        DWORD cbAuthBuffer)
{
  const unsigned __int16 *v6; // rcx
  signed int Error; // ebx
  LPWSTR v8; // rdi
  WCHAR ApplicationName[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpPassword; // [rsp+68h] [rbp-98h]
  int v12; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpDomain; // [rsp+78h] [rbp-88h]
  int v14; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpUsername; // [rsp+88h] [rbp-78h]
  LPWSTR lpCommandLine; // [rsp+90h] [rbp-70h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF

  v14 = 0;
  lpUsername = 0LL;
  v12 = 0;
  lpDomain = 0LL;
  *(_DWORD *)ApplicationName = 0;
  lpPassword = 0LL;
  Error = CRunAsNewUser::s_UnpackCredsFromBuffer(
            pAuthBuffer,
            cbAuthBuffer,
            (struct CSizeCountSecureStringResult *)&v14,
            (struct CSizeCountSecureStringResult *)&v12,
            (struct CSizeCountSecureStringResult *)ApplicationName);
  if ( Error >= 0 )
  {
    Error = CRunAsNewUser::s_BuildRundll32Commandline(v6, a2, &lpCommandLine);
    if ( Error >= 0 )
    {
      ResetEvent(hHandle);
      StartupInfo.cb = 104;
      memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
      v8 = lpCommandLine;
      if ( CreateProcessWithLogonW(
             lpUsername,
             lpDomain,
             lpPassword,
             1u,
             0LL,
             lpCommandLine,
             0,
             0LL,
             0LL,
             &StartupInfo,
             &ProcessInformation) )
      {
        if ( WaitForSingleObject(hHandle, 0xEA60u) )
          Error = -2147024638;
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
      }
      else
      {
        Error = ResultFromKnownLastError();
      }
      CoTaskMemFree(v8);
    }
  }
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)ApplicationName);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v12);
  CSizeCountSecureStringResult::_SecureFree((CSizeCountSecureStringResult *)&v14);
  return (unsigned int)Error;
}
