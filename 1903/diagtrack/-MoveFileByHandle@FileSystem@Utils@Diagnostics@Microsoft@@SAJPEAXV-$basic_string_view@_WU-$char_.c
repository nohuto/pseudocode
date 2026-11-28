/*
 * XREFs of ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180148478
 * Callers:
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18001B70C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003DF8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004E998 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(HANDLE hFile, _QWORD *a2, char a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  const char *v7; // r9
  unsigned int LastError; // edi
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID lpFileInformation; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h]

  LOBYTE(v13) = a3;
  v5 = a2[1];
  try
  {
    std::make_unique<unsigned char [0],0>(&lpFileInformation, (unsigned int)(2 * v5 + 26));
    v6 = lpFileInformation;
    *(_BYTE *)lpFileInformation = 0;
    v6[1] = 0LL;
    *((_DWORD *)v6 + 4) = v5;
    _o_wcsncpy_s((char *)v6 + 20, v5 + 1, *a2, v5 + 1, -2LL);
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, v6, 2 * v5 + 26) )
    {
      operator delete(v6);
      result = 0LL;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x63E,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                    v7);
      operator delete(v6);
      result = LastError;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x642,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
