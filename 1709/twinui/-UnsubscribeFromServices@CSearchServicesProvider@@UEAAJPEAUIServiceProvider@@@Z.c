/*
 * XREFs of ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803A4330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchServicesProvider::UnsubscribeFromServices(
        CSearchServicesProvider *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_celemCapacity; // rbx
  unsigned __int64 celemCapacity; // rcx

  p_celemCapacity = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgPublish._celemCapacity;
  celemCapacity = this->_rgPublish._celemCapacity;
  if ( celemCapacity )
  {
    (*(void (__fastcall **)(unsigned __int64, IServiceProvider *))(*(_QWORD *)celemCapacity + 48LL))(
      celemCapacity,
      pServiceProvider);
    IUnknown_SetSite(p_celemCapacity->ptr_, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_celemCapacity);
  }
  return 0LL;
}
