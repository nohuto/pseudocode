/*
 * XREFs of wil::details::ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___::_ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___ @ 0x18007843C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800796EC (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_1_::dtor$0 @ 0x180079B37 (_Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_b8e94603856f8e21baab11001dba5e20_::operator() @ 0x180078C70 (_lambda_b8e94603856f8e21baab11001dba5e20_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___::_ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_b8e94603856f8e21baab11001dba5e20_::operator()();
  }
  return result;
}
