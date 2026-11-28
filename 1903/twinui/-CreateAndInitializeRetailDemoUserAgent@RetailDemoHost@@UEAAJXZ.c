/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x180364090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x18004A2D0 (-PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  _RTL_SRWLOCK *ppv; // rdi
  int Instance; // eax
  unsigned int v4; // edi
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  ppv = &this->_lock;
  if ( this->_lock.Ptr )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_lock);
  Instance = CoCreateInstance(
               &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
               0LL,
               1u,
               &GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
               &ppv->Ptr);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x39u,
      "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      Instance);
    return v4;
  }
  v6 = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 96));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(retaddr, 0x3Au, "shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp", v6);
  return v7;
}
