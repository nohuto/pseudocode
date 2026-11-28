/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@UEAA@XZ @ 0x18027C750
 * Callers:
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z @ 0x18039A1F0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_af99ec2b8789780bddc1c16473cf4899_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CMultitaskingViewTaskCallback@V_lambda_e6ae3d164a38484a17ebca74044fbcee_@@@@UEAAPEAXI@Z @ 0x18039A250 (--_E-$CMultitaskingViewTaskCallback@V_lambda_e6ae3d164a38484a17ebca74044fbcee_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(
        __int64 a1)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
}
