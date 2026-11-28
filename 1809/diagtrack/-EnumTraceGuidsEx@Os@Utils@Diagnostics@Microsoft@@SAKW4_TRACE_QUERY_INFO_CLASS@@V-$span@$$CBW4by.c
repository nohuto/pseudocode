/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801CC300
 * Callers:
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801CC3D8 (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1801CC76C (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 * Callees:
 *     std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___ @ 0x1800A6898 (std--vector_enum_gsl--byte_std--allocator_enum_gsl--byte___--_Resize__lambda_890c9a6e43773807ca0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v6; // rdx
  int v7; // edi
  __int64 result; // rax
  unsigned __int64 v9; // rdx
  ULONG ReturnLength; // [rsp+70h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
  if ( v6 < 0x200 )
    v6 = 512LL;
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a3,
    v6);
  ReturnLength = 0;
  v7 = 0;
  while ( 1 )
  {
    LODWORD(result) = EnumerateTraceGuidsEx(
                        TraceQueryInfoClass,
                        *(PVOID *)(a2 + 8),
                        *(_DWORD *)a2,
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
    v9 = *(_QWORD *)(a3 + 8) - *(_QWORD *)a3;
    if ( ReturnLength >= v9 )
      v9 = ReturnLength;
    std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
      a3,
      v9 + 512);
    if ( ++v7 >= 5 )
      return 122LL;
  }
  std::vector_enum_gsl::byte_std::allocator_enum_gsl::byte___::_Resize__lambda_890c9a6e43773807ca0922f97431b50f___(
    a3,
    ReturnLength);
  return 0LL;
}
