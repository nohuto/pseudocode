/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopCollection@@QEAAJPEAUIVirtualDesktopFactory@@PEAUIVirtualDesktopPersistence@@_N@Z @ 0x180021844
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopCollection@@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtualDesktopPersistence@@AEA_N@Z @ 0x1800ADDD4 (--$MakeAndInitialize@VCVirtualDesktopCollection@@V1@AEAPEAUIVirtualDesktopFactory@@AEAPEAUIVirtu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z @ 0x180021790 (-AddVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAPEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x180021AE0 (-InternalRelease@-$ComPtr@UIVirtualDesktopFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersistence@@@Z @ 0x18006A464 (--4-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersiste.c)
 *     ?CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800715C0 (-CreateVirtualDesktop@CVirtualDesktopFactory@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopCollection::RuntimeClassInitialize(
        CVirtualDesktopCollection *this,
        IVirtualDesktopFactory *pDesktopFactory,
        IVirtualDesktopPersistence *pPersistence,
        bool fRTL)
{
  HRESULT v7; // edi
  CVirtualDesktopFactory *ptr; // rsi
  Microsoft::WRL::ComPtr<IVirtualDesktop> *p_spUniversalDesktop; // r9
  HRESULT (__fastcall *CreateVirtualDesktop)(IVirtualDesktopFactory *, const _GUID *, const _GUID *, void **); // rax
  int VirtualDesktop; // eax
  unsigned int v13; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopFactory> v15; // [rsp+40h] [rbp+8h] BYREF

  this->_fRTL = fRTL;
  if ( this->_spDesktopFactory.ptr_ != pDesktopFactory )
  {
    if ( pDesktopFactory )
      pDesktopFactory->AddRef(pDesktopFactory);
    v15.ptr_ = this->_spDesktopFactory.ptr_;
    this->_spDesktopFactory.ptr_ = pDesktopFactory;
    Microsoft::WRL::ComPtr<IVirtualDesktopFactory>::InternalRelease(&v15);
  }
  v7 = CVirtualDesktopCollection::AddVirtualDesktop(this, 0LL);
  if ( v7 < 0 )
  {
    v13 = 194;
  }
  else
  {
    ptr = (CVirtualDesktopFactory *)this->_spDesktopFactory.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&this->_spUniversalDesktop);
    p_spUniversalDesktop = &this->_spUniversalDesktop;
    CreateVirtualDesktop = ptr->CreateVirtualDesktop;
    if ( (char *)CreateVirtualDesktop == (char *)CVirtualDesktopFactory::CreateVirtualDesktop )
      VirtualDesktop = CVirtualDesktopFactory::CreateVirtualDesktop(
                         ptr,
                         &c_universalDesktopId_0,
                         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                         (void **)&p_spUniversalDesktop->ptr_);
    else
      VirtualDesktop = CreateVirtualDesktop(
                         ptr,
                         &c_universalDesktopId_0,
                         &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                         (void **)&p_spUniversalDesktop->ptr_);
    v7 = VirtualDesktop;
    if ( VirtualDesktop >= 0 )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::operator=(&this->_spPersistence, pPersistence);
      return 0LL;
    }
    v13 = 195;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v13,
    "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
    v7);
  return (unsigned int)v7;
}
