/*
 * XREFs of wil::details::ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___::_ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___ @ 0x180026888
 * Callers:
 *     ?FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@V?$span@$$CBJ$0?0@gsl@@_NPEAKPEAJ5@Z @ 0x18020A1EC (-FetchTranscriptStats@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJ$$QEAV-$basic_string@_W.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::FetchTranscriptStats_::_1_::dtor$2 @ 0x18020A427 (_Microsoft--Diagnostics--EventTranscriptManager--FetchTranscriptStats_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_86f62ab032e3bc2bdb1287e69aa021b1_::operator() @ 0x180026F44 (_lambda_86f62ab032e3bc2bdb1287e69aa021b1_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___::_ScopeExitFn__lambda_86f62ab032e3bc2bdb1287e69aa021b1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_86f62ab032e3bc2bdb1287e69aa021b1_::operator()();
  }
  return result;
}
