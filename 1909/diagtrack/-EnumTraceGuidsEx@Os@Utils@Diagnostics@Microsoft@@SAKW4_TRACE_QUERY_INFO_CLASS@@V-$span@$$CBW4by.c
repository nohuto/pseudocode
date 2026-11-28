/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801D31F8
 * Callers:
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D32F8 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801D3688 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x18009E508 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 *a2,
        __int64 a3)
{
  unsigned __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // r14
  void *v9; // rbx
  __int64 result; // rax
  unsigned __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
  if ( v6 < 0x200 )
    v6 = 512LL;
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a3,
    v6);
  ReturnLength = 0;
  v7 = 0;
  v8 = *a2;
  v9 = (void *)a2[1];
  while ( 1 )
  {
    LODWORD(result) = EnumerateTraceGuidsEx(
                        TraceQueryInfoClass,
                        v9,
                        v8,
                        *(PVOID *)a3,
                        *(_DWORD *)(a3 + 8) - *(_DWORD *)a3,
                        &ReturnLength);
    if ( !(_DWORD)result )
      break;
    if ( (_DWORD)result != 122 )
    {
      *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
      return (unsigned int)result;
    }
    v11 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
    if ( ReturnLength >= v11 )
      v11 = ReturnLength;
    std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
      a3,
      v11 + 512);
    if ( ++v7 >= 5 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               2082LL,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)0x7A);
  }
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a3,
    ReturnLength);
  return 0LL;
}
