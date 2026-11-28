/*
 * XREFs of CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___::CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18020AF50
 * Callers:
 *     MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x18020AD58 (MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18020AFC0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___::CMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___(
        _QWORD *a1,
        _QWORD *a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback>(a1);
  *a1 = &off_1804221B8;
  a1[4] = off_180422198;
  a1[6] = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 6);
  a1[7] = a2[1];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1 + 7);
  return a1;
}
