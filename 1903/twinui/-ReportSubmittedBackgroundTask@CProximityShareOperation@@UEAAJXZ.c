/*
 * XREFs of ?ReportSubmittedBackgroundTask@CProximityShareOperation@@UEAAJXZ @ 0x18045F420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

__int64 __fastcall CProximityShareOperation::ReportSubmittedBackgroundTask(CProximityShareOperation *this)
{
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v2; // rbx
  int v3; // ebx
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, WPP_5fc6fac0656a3b04e9ac27f377ef61b4_Traceguids);
  }
  spRunningShareEntry.ptr_ = 0LL;
  v2.refCount = (unsigned __int64)this->refCount_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
  v3 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, Microsoft::WRL::ComPtr<CAgileObjectContainer> *, Microsoft::WRL::ComPtr<IRunningShareEntry> *))(*(_QWORD *)v2.refCount + 48LL))(
         v2,
         &this->_spAgileDataPackage,
         &spRunningShareEntry);
  if ( v3 >= 0 )
    v3 = spRunningShareEntry.ptr_->ReportTargetSubmittedBackgroundTask(spRunningShareEntry.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
  return (unsigned int)v3;
}
