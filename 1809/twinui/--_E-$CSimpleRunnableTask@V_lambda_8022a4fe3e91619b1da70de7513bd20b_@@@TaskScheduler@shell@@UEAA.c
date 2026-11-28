/*
 * XREFs of ??_E?$CSimpleRunnableTask@V_lambda_8022a4fe3e91619b1da70de7513bd20b_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1803E8BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800921C4 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_8022a4fe3e91619b1da70de7513bd20b_>::`vector deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
