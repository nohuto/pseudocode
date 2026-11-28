/*
 * XREFs of ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180147C08
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18002334C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(HANDLE hFile, _QWORD *a2, char a3)
{
  __int64 v5; // rax
  DWORD v6; // esi
  _QWORD *v7; // rbx
  const struct std::nothrow_t *v8; // rdx
  const char *v9; // r9
  unsigned int LastError; // edi
  const struct std::nothrow_t *v11; // rdx
  const char *v12; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID lpFileInformation; // [rsp+58h] [rbp+10h] BYREF
  int v16; // [rsp+60h] [rbp+18h]

  LOBYTE(v16) = a3;
  v5 = a2[1];
  v6 = 2 * v5 + 26;
  try
  {
    std::make_unique<enum gsl::byte [0],0>(&lpFileInformation, (unsigned int)(2 * v5 + 26));
    v7 = lpFileInformation;
    *(_BYTE *)lpFileInformation = 0;
    v7[1] = 0LL;
    *((_DWORD *)v7 + 4) = a2[1];
    _o_wcsncpy_s((char *)v7 + 20, a2[1] + 1LL, *a2, a2[1] + 1LL, -2LL);
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, v7, v6) )
    {
      operator delete(v7, v8);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x6E0,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v9);
      operator delete(v7, v11);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6E4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v12);
  }
  return result;
}
