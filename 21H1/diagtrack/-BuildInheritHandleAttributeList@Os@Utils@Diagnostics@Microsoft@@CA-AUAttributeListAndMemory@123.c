/*
 * XREFs of ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x1801AB664
 * Callers:
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1801AD2D4 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180290C58 (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA?AV?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@0@_K@Z @ 0x1801242B8 (--$make_unique@$$BY0A@W4byte@gsl@@$0A@@std@@YA-AV-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_dele.c)
 *     ??4?$unique_ptr@$$BY0A@W4byte@gsl@@U?$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801316D4 (--4-$unique_ptr@$$BY0A@W4byte@gsl@@U-$default_delete@$$BY0A@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180151758 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList(__int64 a1, __int64 a2)
{
  const char *v4; // r9
  const struct std::nothrow_t *v5; // rax
  const struct std::nothrow_t *v6; // rdx
  const char *v7; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v8; // rsi
  _PROC_THREAD_ATTRIBUTE_LIST *v9; // rdi
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG_PTR Size; // [rsp+90h] [rbp+40h] BYREF
  void *v14; // [rsp+98h] [rbp+48h] BYREF

  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC78,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    __debugbreak();
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (const struct std::nothrow_t *)std::make_unique<enum gsl::byte [0],0>(&v14, Size);
  std::unique_ptr<enum gsl::byte [0]>::operator=((void **)a1, v5);
  if ( v14 )
    operator delete(v14, v6);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a1, 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC82,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v7);
    __debugbreak();
  }
  v8 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a1;
  v9 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a1 + 8);
  if ( v9 )
  {
    LOBYTE(v14) = 0;
    HIDWORD(v14) = GetLastError();
    DeleteProcThreadAttributeList(v9);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
  }
  *(_QWORD *)(a1 + 8) = v8;
  if ( !UpdateProcThreadAttribute(v8, 0, 0x20002uLL, *(PVOID *)(a2 + 8), 8 * (unsigned int)*(_QWORD *)a2, 0LL, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC8E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v10);
    __debugbreak();
  }
  return a1;
}
