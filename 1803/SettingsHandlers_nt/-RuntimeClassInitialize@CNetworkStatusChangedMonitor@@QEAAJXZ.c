/*
 * XREFs of ?RuntimeClassInitialize@CNetworkStatusChangedMonitor@@QEAAJXZ @ 0x180053CD4
 * Callers:
 *     ??$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNetworkStatusChangedMonitor@@@Z @ 0x180053610 (--$MakeAndInitialize@VCNetworkStatusChangedMonitor@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCNet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNetworkStatus@CNetworkStatusChangedMonitor@@AEAAJPEAE00@Z @ 0x18005396C (-GetNetworkStatus@CNetworkStatusChangedMonitor@@AEAAJPEAE00@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010C2DC (--$GetActivationFactory@V-$ComPtr@UIActivationFactory@@@WRL@Microsoft@@@Foundation@Windows@@YAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNetworkStatusChangedMonitor::RuntimeClassInitialize(CNetworkStatusChangedMonitor *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int NetworkStatus; // eax
  int v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = -2LL;
  v8[0] = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Networking.Connectivity.NetworkInformation",
         0x32u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<IActivationFactory>>(string, v8);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 29LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)v2,
      v7);
    goto LABEL_12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, char *))v8[0])(
         v8[0],
         &GUID_5074f851_950d_4165_9c15_365619481eea,
         (char *)this + 16);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 31LL;
    goto LABEL_7;
  }
  NetworkStatus = CNetworkStatusChangedMonitor::GetNetworkStatus(
                    this,
                    (bool *)&v7,
                    (unsigned __int8 *)&v7 + 1,
                    (bool *)&v7 + 2);
  if ( NetworkStatus >= 0 )
  {
    *((_BYTE *)this + 32) = (_BYTE)v7 != 0;
    *((_BYTE *)this + 33) = BYTE1(v7) != 0;
    *((_BYTE *)this + 34) = BYTE2(v7) != 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      35LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
      (const char *)(unsigned int)NetworkStatus);
  }
  v3 = 0;
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v3;
}
