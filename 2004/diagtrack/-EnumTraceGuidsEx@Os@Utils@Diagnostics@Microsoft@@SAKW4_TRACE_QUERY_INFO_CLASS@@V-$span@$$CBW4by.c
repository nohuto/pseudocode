/*
 * XREFs of ?EnumTraceGuidsEx@Os@Utils@Diagnostics@Microsoft@@SAKW4_TRACE_QUERY_INFO_CLASS@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800A3CB0
 * Callers:
 *     ?ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x1800A3960 (-ImportAllEnabledProvidersFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@U.c)
 *     ?ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA?AV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@_K@Z @ 0x18011445C (-ImportAllEnabledGroupsFromEtwLogger@EtwSession@Diagnostics@Microsoft@@AEBA-AV-$set@U_GUID@@ULes.c)
 * Callees:
 *     ?clear@?$vector@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18003E568 (-clear@-$vector@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?resize@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z @ 0x1800A3E44 (-resize@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAX_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800DB300 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180128A84 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::EnumTraceGuidsEx(
        TRACE_QUERY_INFO_CLASS TraceQueryInfoClass,
        __int64 a2,
        PVOID *a3)
{
  char *v6; // rcx
  _BYTE *v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rbx
  int i; // ebx
  ULONG v12; // edx
  char *v13; // rdx
  unsigned __int64 v14; // rax
  char *v15; // rbx
  unsigned __int64 v17; // rdx
  unsigned int v18; // edx
  ULONG OutBufferSize; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF

  v6 = (char *)a3[1];
  v7 = *a3;
  v8 = v6 - v7;
  v9 = v6 - v7;
  if ( (unsigned __int64)(v6 - v7) < 0x200 )
    v9 = 512LL;
  if ( v9 < v8 )
  {
    a3[1] = &v7[v9];
  }
  else if ( v9 > v8 )
  {
    if ( v9 > (_BYTE *)a3[2] - v7 )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3);
    }
    else
    {
      v10 = &v7[v9];
      memset_0(v6, 0, &v7[v9] - v6);
      a3[1] = v10;
    }
  }
  ReturnLength = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x8E3,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
               (const char *)0x7A,
               OutBufferSize);
    v12 = EnumerateTraceGuidsEx(
            TraceQueryInfoClass,
            *(PVOID *)(a2 + 8),
            *(_DWORD *)a2,
            *a3,
            *((_DWORD *)a3 + 2) - *(_DWORD *)a3,
            &ReturnLength);
    if ( !v12 )
      break;
    if ( v12 != 122 )
    {
      std::vector<unsigned __int64>::clear((__int64 *)a3);
      return v18;
    }
    v17 = (_BYTE *)a3[1] - (_BYTE *)*a3;
    if ( ReturnLength >= v17 )
      v17 = ReturnLength;
    std::vector<enum gsl::byte>::resize(a3, v17 + 512);
  }
  v13 = (char *)*a3;
  v14 = (_BYTE *)a3[1] - (_BYTE *)*a3;
  if ( ReturnLength < v14 )
  {
    a3[1] = &v13[ReturnLength];
  }
  else if ( ReturnLength > v14 )
  {
    if ( ReturnLength > (unsigned __int64)((_BYTE *)a3[2] - v13) )
    {
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(a3);
    }
    else
    {
      v15 = &v13[ReturnLength];
      memset_0(a3[1], 0, v15 - (_BYTE *)a3[1]);
      a3[1] = v15;
    }
  }
  return 0LL;
}
