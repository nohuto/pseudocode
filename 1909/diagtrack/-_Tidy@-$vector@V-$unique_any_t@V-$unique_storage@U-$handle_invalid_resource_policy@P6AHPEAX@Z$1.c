/*
 * XREFs of ?_Tidy@?$vector@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAAXXZ @ 0x180198874
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$11 @ 0x18019B76F (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$11.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Tidy(
        __int64 a1)
{
  HANDLE *v1; // rbx
  HANDLE *v3; // rsi

  v1 = *(HANDLE **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(HANDLE **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        if ( (char *)*v1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
          CloseHandle(*v1);
        ++v1;
      }
      while ( v1 != v3 );
      v1 = *(HANDLE **)a1;
    }
    std::_Deallocate<16,0>(v1, (*(_QWORD *)(a1 + 16) - (_QWORD)v1) & 0xFFFFFFFFFFFFFFF8uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
