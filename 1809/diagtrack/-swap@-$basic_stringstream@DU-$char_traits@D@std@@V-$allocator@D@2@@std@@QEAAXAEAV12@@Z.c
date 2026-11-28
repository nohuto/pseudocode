/*
 * XREFs of ?swap@?$basic_stringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXAEAV12@@Z @ 0x1802111D0
 * Callers:
 *     ?PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_N@Z @ 0x18020C6D4 (-PrepareDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ$$QEAV-$basic_s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::swap(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rcx

  if ( a1 != a2 )
  {
    result = std::iostream::swap();
    v5 = a2 + 24;
    v6 = a1 + 24;
    if ( v6 != v5 )
    {
      std::streambuf::swap(v6, v5);
      v7 = *(_QWORD *)(v6 + 104);
      *(_QWORD *)(v6 + 104) = *(_QWORD *)(v5 + 104);
      *(_QWORD *)(v5 + 104) = v7;
      LODWORD(v7) = *(_DWORD *)(v6 + 112);
      result = *(unsigned int *)(v5 + 112);
      *(_DWORD *)(v6 + 112) = result;
      *(_DWORD *)(v5 + 112) = v7;
    }
  }
  return result;
}
