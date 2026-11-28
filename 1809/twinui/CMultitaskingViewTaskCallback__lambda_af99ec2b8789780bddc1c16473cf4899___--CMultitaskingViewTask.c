/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x180399FA4
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___ @ 0x180399E5C (MakeMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x1800F0B74 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18027C6C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___::CMultitaskingViewTaskCallback__lambda_af99ec2b8789780bddc1c16473cf4899___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(a1);
  *(_QWORD *)a1 = &off_18048D178;
  *(_QWORD *)(a1 + 32) = off_18048D1C8;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)a2;
  *(_OWORD *)(a1 + 52) = *(_OWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 72));
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)(a1 + 80),
    (const struct CMarshaledInterface *)(a2 + 32));
  return a1;
}
