/*
 * XREFs of ?StopEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AEAAXXZ @ 0x180093EF0
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x180093F34 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x180238850 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall EnterpriseChromeServiceProvider::StopEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  Microsoft::WRL::ComPtr<IEnterpriseChromeManager> *p_m_enterpriseChromeManager; // rdi
  IEnterpriseChromeManager *ptr; // rcx
  void *obj; // rcx
  char *v5; // rcx

  p_m_enterpriseChromeManager = &this->m_enterpriseChromeManager;
  ptr = this->m_enterpriseChromeManager.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_m_enterpriseChromeManager);
  }
  obj = this->m_eventShutdownThread._obj;
  if ( obj )
  {
    SetEvent(obj);
    v5 = (char *)this->m_eventShutdownThread._obj;
    this->m_eventShutdownThread._obj = 0LL;
    if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v5);
  }
  this->m_enterpriseChromeManagerThreadRunning = 0;
}
