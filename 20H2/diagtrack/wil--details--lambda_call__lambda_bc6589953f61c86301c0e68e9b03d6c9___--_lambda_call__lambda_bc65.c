/*
 * XREFs of wil::details::lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___::_lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___ @ 0x1801E3CF0
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$5 @ 0x1802C128E (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$5.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

void __fastcall wil::details::lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___::_lambda_call__lambda_bc6589953f61c86301c0e68e9b03d6c9___(
        __int64 a1)
{
  _Mtx_t v1; // rbx
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = xmmword_180385AE0;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v2, xmmword_180385AE0);
    *((_BYTE *)v1 + 160) = 0;
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v2);
  }
}
