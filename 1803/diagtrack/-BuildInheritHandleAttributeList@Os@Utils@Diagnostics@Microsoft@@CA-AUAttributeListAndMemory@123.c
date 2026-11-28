/*
 * XREFs of ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@PEBQEAXK@Z @ 0x1800A88A0
 * Callers:
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG_K@Z @ 0x1800A8A28 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18004B910 (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ??4?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007255C (--4-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList(__int64 a1, void *a2)
{
  const char *v4; // r9
  void **v5; // rax
  const char *v6; // r9
  _PROC_THREAD_ATTRIBUTE_LIST *v7; // rbp
  _PROC_THREAD_ATTRIBUTE_LIST *v8; // rsi
  DWORD LastError; // ebx
  const char *v10; // r9
  void *Block[3]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG_PTR Size; // [rsp+98h] [rbp+20h] BYREF

  Block[1] = (void *)-2LL;
  Size = 0LL;
  if ( !InitializeProcThreadAttributeList(0LL, 1u, 0, &Size) && GetLastError() != 122 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x924,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v4);
    __debugbreak();
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v5 = (void **)std::make_unique<unsigned char [0],0>(Block, Size);
  std::unique_ptr<unsigned char [0]>::operator=((void **)a1, v5);
  if ( Block[0] )
    operator delete(Block[0]);
  if ( !InitializeProcThreadAttributeList(*(LPPROC_THREAD_ATTRIBUTE_LIST *)a1, 1u, 0, &Size) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x92E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v6);
    __debugbreak();
  }
  v7 = *(_PROC_THREAD_ATTRIBUTE_LIST **)a1;
  v8 = *(_PROC_THREAD_ATTRIBUTE_LIST **)(a1 + 8);
  if ( v8 )
  {
    LastError = GetLastError();
    DeleteProcThreadAttributeList(v8);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 8) = v7;
  if ( !UpdateProcThreadAttribute(v7, 0, 0x20002uLL, a2, 0x10uLL, 0LL, 0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x93A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v10);
    __debugbreak();
  }
  return a1;
}
