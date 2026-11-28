/*
 * XREFs of ??_G?$CSimpleRunnableTaskParam@V_lambda_fec1b65d3ec739f8d6997c1c4683626f_@@V?$CAutoMemPtr@UIHM_PER_WINDOW_NOTIFICATION_CONTEXT@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x18020EBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ @ 0x180009B5C (--1CRunnableTask@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x18020F028 (-InternalRelease@-$ComPtr@VCInputHostLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_fec1b65d3ec739f8d6997c1c4683626f_,CAutoMemPtr<IHM_PER_WINDOW_NOTIFICATION_CONTEXT>>::`scalar deleting destructor'(
        CRunnableTask *this,
        char a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v2 + 3);
    Microsoft::WRL::ComPtr<CInputHostLayout>::InternalRelease(v2 + 2);
    operator delete(v2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
