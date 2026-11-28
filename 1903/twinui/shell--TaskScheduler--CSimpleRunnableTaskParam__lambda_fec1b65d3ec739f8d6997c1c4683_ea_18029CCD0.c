/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_ @ 0x18029CCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x18000BB74 (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A708 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::_scalar_deleting_destructor_(
        CRunnableTask *a1,
        char a2)
{
  IServiceProvider_vtbl *v2; // rdi

  v2 = a1[1].IServiceProvider::IUnknown::__vftable;
  a1[1].IServiceProvider::IUnknown::__vftable = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v2->QueryService);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease((Microsoft::WRL::ComPtr<CInputHostLayout> *)&v2->Release);
    operator delete(v2);
  }
  CRunnableTask::~CRunnableTask(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
