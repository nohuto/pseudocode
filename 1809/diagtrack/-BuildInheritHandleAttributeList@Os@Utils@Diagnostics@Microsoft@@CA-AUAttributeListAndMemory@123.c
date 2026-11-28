/*
 * XREFs of ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1800C7898
 * Callers:
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1800C7A20 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800452F0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x18005D954 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180089A04 (--4-$unique_ptr@$$BY0A@_WU-$default_delete@$$BY0A@_W@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  const struct std::nothrow_t *v5; // rax
  const struct std::nothrow_t *v6; // rdx
  const char *v7; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v8; // rbp
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // rsi
  DWORD LastError; // ebx
  const char *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG_PTR Size; // [rsp+90h] [rbp+18h] BYREF
  void *v15; // [rsp+98h] [rbp+20h] BYREF

  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xABD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    __debugbreak();
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(&v15, Size);
  std::unique_ptr<wchar_t [0]>::operator=((void **)a1, v5);
  if ( v15 )
    operator delete(v15, v6);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a1, 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAC7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v7);
    __debugbreak();
  }
  v8 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a1;
  v9 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a1 + 8);
  if ( v9 )
  {
    LastError = GetLastError();
    DeleteProcThreadAttributeList(v9);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 8) = v8;
  if ( !UpdateProcThreadAttribute(v8, 0, 0x20002uLL, *(PVOID *)(a2 + 8), (unsigned int)(8 * *(_DWORD *)a2), 0LL, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xAD3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v11);
    __debugbreak();
  }
  return a1;
}
