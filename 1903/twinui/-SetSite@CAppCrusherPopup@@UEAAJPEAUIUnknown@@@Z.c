/*
 * XREFs of ?SetSite@CAppCrusherPopup@@UEAAJPEAUIUnknown@@@Z @ 0x18012DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusherPopup::SetSite(CAppCrusherPopup *this, IImmersiveMonitor *punkSite)
{
  Microsoft::WRL::ComPtr<IImmersiveMonitor> *v2; // rsi
  char v4; // al
  bool v5; // dl
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer *p_refCount; // rdi
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v7; // rcx

  v2 = (Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->gap8;
  v4 = 1;
  v5 = !*(_QWORD *)&this->gap8 && punkSite;
  if ( punkSite || !v2->ptr_ )
    v4 = 0;
  if ( v5 || v4 )
  {
    if ( v4 )
    {
      p_refCount = &this->refCount_;
      v7.refCount = (unsigned __int64)this->refCount_;
      if ( v7.refCount )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer))(*(_QWORD *)v7.refCount
                                                                                              + 296LL))(v7);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_refCount);
      }
    }
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v2, punkSite);
  }
  return 0LL;
}
