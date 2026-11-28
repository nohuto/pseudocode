/*
 * XREFs of ?CreateDataTransferBroker@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAUIDataTransferBroker@@@Z @ 0x18035C280
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180203BBC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x1802060C8 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 *     ??$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Details@WRL@Microsoft@@YAJPEAPEAUIDataTransferBrokerCallbacks@@AEAPEAUISharePlatformHost@@@Z @ 0x18035CCF0 (--$MakeAndInitialize@VCDataTransferBrokerCallbacks@@UIDataTransferBrokerCallbacks@@AEAPEAUIShare.c)
 */

__int64 __fastcall CSharePlatformHost::CreateDataTransferBroker(
        unsigned __int64 this,
        HWND a2,
        struct IDataTransferBroker **a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v10[136]; // [rsp+40h] [rbp-C0h] BYREF
  signed __int64 v11; // [rsp+C8h] [rbp-38h] BYREF
  char v12[144]; // [rsp+D0h] [rbp-30h] BYREF

  v8 = 0LL;
  v9 = this & ((unsigned __int128)-(__int128)(this - 104) >> 64);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CDataTransferBrokerCallbacks,IDataTransferBrokerCallbacks,ISharePlatformHost * &>(
         &v8,
         &v9);
  if ( v6 >= 0 )
  {
    TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v10);
    TraceLoggingCorrelationVector::ToStringImpl(
      (TraceLoggingCorrelationVector *)v10,
      _InterlockedExchangeAdd64(&v11, 0LL),
      v12);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *, HWND, __int64, struct IDataTransferBroker **))(**(_QWORD **)(this + 48)
                                                                                                 + 24LL))(
           *(_QWORD *)(this + 48),
           v12,
           a2,
           v8,
           a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v6;
}
