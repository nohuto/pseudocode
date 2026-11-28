/*
 * XREFs of ??_G?$CSimpleRunnableTask@V_lambda_9bfc867a9c7100a4740d0e4b48179e18_@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180297150
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveSessionIdleDetector@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006DAB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18006DAB0.c)
 *     ??1CRunnableTask@@MEAA@XZ @ 0x1800921C4 (--1CRunnableTask@@MEAA@XZ.c)
 */

CRunnableTask *__fastcall shell::TaskScheduler::CSimpleRunnableTask<_lambda_9bfc867a9c7100a4740d0e4b48179e18_>::`scalar deleting destructor'(
        CRunnableTask *this,
        volatile int *a2)
{
  char v3; // di
  __int64 v4; // rcx

  v3 = (char)a2;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    *((_QWORD *)this + 9) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveSessionIdleDetector,IImmersiveWindowMessageNotification>::Release(
      v4,
      a2);
  }
  CRunnableTask::~CRunnableTask(this);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
