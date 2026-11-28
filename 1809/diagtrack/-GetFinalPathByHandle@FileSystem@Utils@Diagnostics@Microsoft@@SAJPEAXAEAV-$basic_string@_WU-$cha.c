/*
 * XREFs of ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800166A4
 * Callers:
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0PEBU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180015CF0 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800169AC (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV-$unique_any_t@V-$uni.c)
 *     ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18002334C (-CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180003AD4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180045B24 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(HANDLE hFile, __int64 a2)
{
  WCHAR *v4; // rdx
  DWORD FinalPathNameByHandleW; // eax
  const char *v6; // r9
  DWORD v7; // edi
  __int64 result; // rax
  const char *v9; // r9
  WCHAR *v10; // rdx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::resize(a2, 260LL);
    v4 = (WCHAR *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v4 = *(WCHAR **)a2;
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, v4, 0x104u, 0);
    v7 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW < 0x104 )
        goto LABEL_11;
      std::wstring::resize(a2, FinalPathNameByHandleW);
      v10 = (WCHAR *)a2;
      if ( *(_QWORD *)(a2 + 24) >= 8uLL )
        v10 = *(WCHAR **)a2;
      v7 = GetFinalPathNameByHandleW(hFile, v10, v7, 0);
      if ( v7 )
      {
LABEL_11:
        std::wstring::resize(a2, v7);
        result = 0LL;
      }
      else
      {
        result = wil::details::in1diag3::Return_GetLastError(
                   retaddr,
                   (void *)0x37A,
                   (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                   v11);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x371,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                 v6);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x382,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
