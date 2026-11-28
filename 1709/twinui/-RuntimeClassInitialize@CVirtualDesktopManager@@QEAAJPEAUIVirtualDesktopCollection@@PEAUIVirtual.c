/*
 * XREFs of ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIVirtualDesktopLock@@@Z @ 0x18003518C
 * Callers:
 *     ??$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Details@WRL@Microsoft@@YAJPEAPEAVCVirtualDesktopManager@@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtualDesktopVisibilityPolicy@@AEAPEAUIVirtualDesktopNotification@@AEAPEAUIVirtualDesktopForegroundPolicy@@AEAPEAUIVirtualDesktopPersistence@@AEAPEAUIVirtualDesktopLock@@@Z @ 0x1800AE7A0 (--$MakeAndInitialize@VCVirtualDesktopManager@@V1@AEAPEAUIVirtualDesktopCollection@@AEAPEAUIVirtu.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180020DB8 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAPEAX@Z @ 0x1800216C0 (-GetAdjacentVirtualDesktop@CVirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@IAEBU_GUID@@PEAP.c)
 *     ??4?$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVisibilityPolicy@@@Z @ 0x180021B80 (--4-$ComPtr@UIVirtualDesktopVisibilityPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopVis.c)
 *     ??4?$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollection@@@Z @ 0x180021C40 (--4-$ComPtr@UIVirtualDesktopCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopCollectio.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??4?$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersistence@@@Z @ 0x18006A464 (--4-$ComPtr@UIVirtualDesktopPersistence@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPersiste.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::RuntimeClassInitialize(
        CVirtualDesktopManager *this,
        IVirtualDesktopCollection *pDesktopCollection,
        IVirtualDesktopVisibilityPolicy *pVisibilityPolicy,
        IVirtualDesktopNotification *pNotifications,
        IVirtualDesktopWindowMoveManager *pForegroundPolicy,
        IVirtualDesktopPersistence *pPersistence,
        IVirtualDesktopWindowMoveManager *pLock)
{
  CVirtualDesktopCollection *ptr; // rbx
  Microsoft::WRL::ComPtr<IVirtualDesktop> *ppv; // rbp
  __int64 (__fastcall *GetAdjacentVirtualDesktop)(CVirtualDesktopCollection *, IVirtualDesktop *, unsigned int, const _GUID *, void **); // rax
  HRESULT AdjacentVirtualDesktop; // eax
  unsigned int v14; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IVirtualDesktopCollection>::operator=(&this->_spDesktopCollection, pDesktopCollection);
  Microsoft::WRL::ComPtr<IVirtualDesktopVisibilityPolicy>::operator=(&this->_spVisibilityPolicy, pVisibilityPolicy);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=(&this->_spNotifications, pNotifications);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spForegroundPolicy,
    pForegroundPolicy);
  Microsoft::WRL::ComPtr<IVirtualDesktopPersistence>::operator=(&this->_spPersistence, pPersistence);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spLock,
    pLock);
  ptr = (CVirtualDesktopCollection *)this->_spDesktopCollection.ptr_;
  ppv = &this->_spCurrentDesktop;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(ppv);
  GetAdjacentVirtualDesktop = (__int64 (__fastcall *)(CVirtualDesktopCollection *, IVirtualDesktop *, unsigned int, const _GUID *, void **))ptr->GetAdjacentVirtualDesktop;
  if ( GetAdjacentVirtualDesktop == CVirtualDesktopCollection::GetAdjacentVirtualDesktop )
    AdjacentVirtualDesktop = CVirtualDesktopCollection::GetAdjacentVirtualDesktop(
                               ptr,
                               0LL,
                               5u,
                               &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4,
                               (void **)&ppv->ptr_);
  else
    AdjacentVirtualDesktop = ((__int64 (__fastcall *)(CVirtualDesktopCollection *, _QWORD, __int64, GUID *))GetAdjacentVirtualDesktop)(
                               ptr,
                               0LL,
                               5LL,
                               &GUID_ff72ffdd_be7e_43fc_9c03_ad81681e88e4);
  v14 = AdjacentVirtualDesktop;
  if ( AdjacentVirtualDesktop < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x279u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      AdjacentVirtualDesktop);
  return v14;
}
