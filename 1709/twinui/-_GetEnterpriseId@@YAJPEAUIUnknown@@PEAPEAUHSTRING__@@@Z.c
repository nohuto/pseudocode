/*
 * XREFs of ?_GetEnterpriseId@@YAJPEAUIUnknown@@PEAPEAUHSTRING__@@@Z @ 0x180352128
 * Callers:
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x18034D5BC (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetEnterpriseId(IUnknown *unkSite, HSTRING__ **enterpriseId)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IPickerInternal> pickerInternal; // [rsp+50h] [rbp+18h] BYREF

  pickerInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  Service = IUnknown_QueryService(
              unkSite,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&pickerInternal.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    Service = pickerInternal.ptr_->get_PickerEnterpriseId(pickerInternal.ptr_, enterpriseId);
    v5 = Service;
    if ( Service >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 162;
  }
  else
  {
    v6 = 161;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v6,
    "shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    Service);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&pickerInternal);
  return v5;
}
