/*
 * XREFs of ??$CreateAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@$$QEAV_lambda_2622211481a6421fda128fef999f1403_@@@Z @ 0x180381ED8
 * Callers:
 *     ??$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@Z @ 0x18038209C (--$RunSync@V_lambda_687bf46ea48d8f11418f7934e6d9a53d_@@@CreationThreadDispatcher@@QEAAJ$$QEAV_la.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18005A750 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>(_QWORD *a1, __int128 *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int128 v7; // xmm0
  _QWORD *result; // rax

  v4 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>((__int64)v5);
    v7 = *a2;
    v4 = v6;
    *v6 = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `IAsyncCallback'};
    v6[1] = &CAsyncCallbackWithLambda<_lambda_2622211481a6421fda128fef999f1403_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_OWORD *)v6 + 3) = v7;
  }
  result = a1;
  *a1 = v4;
  return result;
}
