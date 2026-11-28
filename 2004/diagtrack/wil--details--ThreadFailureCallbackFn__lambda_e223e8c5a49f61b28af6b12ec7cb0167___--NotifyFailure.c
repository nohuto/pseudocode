/*
 * XREFs of wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure @ 0x180200440
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@std@@QEAAPEAUFailureInfo@wil@@QEAU23@AEBU23@@Z @ 0x18020023C (--$_Emplace_reallocate@AEBUFailureInfo@wil@@@-$vector@UFailureInfo@wil@@V-$allocator@UFailureInf.c)
 */

char __fastcall wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::NotifyFailure(
        __int64 a1,
        _OWORD *a2)
{
  __int64 v2; // rcx
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(v2 + 8);
  if ( *(_QWORD *)(v2 + 16) == v4 )
  {
    std::vector<wil::FailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(v2, (_BYTE *)v4, a2);
  }
  else
  {
    *(_OWORD *)v4 = *a2;
    *(_OWORD *)(v4 + 16) = a2[1];
    *(_OWORD *)(v4 + 32) = a2[2];
    *(_OWORD *)(v4 + 48) = a2[3];
    *(_OWORD *)(v4 + 64) = a2[4];
    *(_OWORD *)(v4 + 80) = a2[5];
    *(_OWORD *)(v4 + 96) = a2[6];
    *(_OWORD *)(v4 + 112) = a2[7];
    *(_OWORD *)(v4 + 128) = a2[8];
    *(_QWORD *)(v2 + 8) += 144LL;
  }
  return 0;
}
