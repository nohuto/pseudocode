/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___::CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18027C654
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18027C420 (MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ @ 0x180092E7C (-InternalAddRef@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18027C6C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___::CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(a1);
  *a1 = &off_18047CC48;
  a1[4] = off_18047CC28;
  a1[6] = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 6);
  a1[7] = a2[1];
  Microsoft::WRL::ComPtr<IApplicationView>::InternalAddRef(a1 + 7);
  return a1;
}
