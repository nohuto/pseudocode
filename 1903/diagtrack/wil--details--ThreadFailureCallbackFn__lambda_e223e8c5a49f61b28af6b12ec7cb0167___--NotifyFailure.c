/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure @ 0x180161170
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x1801601D4 (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure(
        __int64 a1,
        _OWORD *a2)
{
  __int64 *v2; // rcx
  _OWORD *v4; // rdx

  v2 = *(__int64 **)(a1 + 8);
  v4 = (_OWORD *)v2[1];
  if ( (_OWORD *)v2[2] == v4 )
  {
    std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(v2, (__int64)v4, a2);
  }
  else
  {
    *v4 = *a2;
    v4[1] = a2[1];
    v4[2] = a2[2];
    v4[3] = a2[3];
    v4[4] = a2[4];
    v4[5] = a2[5];
    v4[6] = a2[6];
    v4[7] = a2[7];
    v4[8] = a2[8];
    v2[1] += 144LL;
  }
  return 0;
}
