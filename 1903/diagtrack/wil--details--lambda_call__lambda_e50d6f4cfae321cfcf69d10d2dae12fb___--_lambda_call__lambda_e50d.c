/*
 * XREFs of wil::details::lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___::_lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___ @ 0x18001F104
 * Callers:
 *     ?ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z @ 0x180220210 (-ReportStoreUsage@EventTranscriptManager@Diagnostics@Microsoft@@AEAAX_K0@Z.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::ReportStoreUsage_::_1_::dtor$0 @ 0x1802205DC (_Microsoft--Diagnostics--EventTranscriptManager--ReportStoreUsage_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_e50d6f4cfae321cfcf69d10d2dae12fb_::operator() @ 0x18001FBD8 (_lambda_e50d6f4cfae321cfcf69d10d2dae12fb_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___::_lambda_call__lambda_e50d6f4cfae321cfcf69d10d2dae12fb___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return lambda_e50d6f4cfae321cfcf69d10d2dae12fb_::operator()();
  }
  return result;
}
