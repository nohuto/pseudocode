/*
 * XREFs of ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UEAAJXZ @ 0x180334510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ @ 0x18009DF60 (-PerformDelayedInitialization@RetailDemoHost@@UEAAJXZ.c)
 */

__int64 __fastcall RetailDemoHost::CreateAndInitializeRetailDemoUserAgent(RetailDemoHost *this)
{
  LPVOID *ppv; // rdi
  HRESULT Instance; // eax
  unsigned __int32 v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppv = (LPVOID *)((char *)this + 16);
  if ( *((_QWORD *)this + 2) )
    return 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Instance = CoCreateInstance(
               &GUID_ebb236b1_f57f_480d_9de9_b15a87298eec,
               0LL,
               1u,
               &GUID_470e115d_a231_47f4_b2e0_79705b595bd1,
               ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      (const char *)(unsigned int)Instance);
    return v4;
  }
  v6 = RetailDemoHost::PerformDelayedInitialization((RetailDemoHost *)((char *)this - 96));
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (__int64)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
