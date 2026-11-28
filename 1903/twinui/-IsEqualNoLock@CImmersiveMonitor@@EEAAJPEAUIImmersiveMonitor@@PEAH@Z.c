/*
 * XREFs of ?IsEqualNoLock@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x1802D89B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitor::IsEqualNoLock(CImmersiveMonitor *this, IImmersiveMonitor *pMonitor, int *pfEqual)
{
  int v6; // edi
  unsigned int identity; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorInternal> spMonitorInternal; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0;
  *pfEqual = 0;
  spMonitorInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMonitorInternal);
  if ( pMonitor->QueryInterface(pMonitor, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, (void **)&spMonitorInternal) >= 0
    && spMonitorInternal.ptr_->GetIdentityNoLock(spMonitorInternal.ptr_, &identity) >= 0 )
  {
    LOBYTE(v6) = LODWORD(this->AddRef) == identity;
    *pfEqual = v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spMonitorInternal);
  return 0LL;
}
