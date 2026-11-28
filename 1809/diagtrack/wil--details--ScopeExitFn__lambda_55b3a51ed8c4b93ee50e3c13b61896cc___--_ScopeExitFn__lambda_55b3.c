/*
 * XREFs of wil::details::ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___::_ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___ @ 0x1800267E8
 * Callers:
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x18020E9B0 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage_::_1_::dtor$0 @ 0x18020EEAF (_Microsoft--Diagnostics--EventTranscriptManager--ReportStoreUsage_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_55b3a51ed8c4b93ee50e3c13b61896cc_::operator() @ 0x180026C44 (_lambda_55b3a51ed8c4b93ee50e3c13b61896cc_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___::_ScopeExitFn__lambda_55b3a51ed8c4b93ee50e3c13b61896cc___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_55b3a51ed8c4b93ee50e3c13b61896cc_::operator()();
  }
  return result;
}
