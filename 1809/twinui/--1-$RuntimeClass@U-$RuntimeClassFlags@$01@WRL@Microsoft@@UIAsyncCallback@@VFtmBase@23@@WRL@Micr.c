/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x180075D34
 * Callers:
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@UEAAPEAXI@Z @ 0x18000E470 (--_E-$CAsyncCallbackWithLambda@V_lambda_2622211481a6421fda128fef999f1403_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CAsyncCallbackWithLambda@V_lambda_a9642bfec57c29936a8d6d3e8ef679df_@@@@UEAAPEAXI@Z @ 0x18000F3F0 (--_E-$CAsyncCallbackWithLambda@V_lambda_a9642bfec57c29936a8d6d3e8ef679df_@@@@UEAAPEAXI@Z.c)
 *     ??_G?$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z @ 0x180177000 (--_G-$CAsyncCallbackWithLambda@V_lambda_c4f2a261ccd23639055f1ca1f0d0c191_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  *(_DWORD *)(a1 + 44) = -1073741823;
  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
