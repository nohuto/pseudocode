/*
 * XREFs of _lambda_02c3fa579a3c95d320234dc8d91770ac_::operator() @ 0x1802C8C38
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_02c3fa579a3c95d320234dc8d91770ac___::Run @ 0x1802CE750 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_02c3fa579a3c95d320234dc8d91770ac___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@PEAVAgileRef@01@@Z @ 0x1802C5408 (--$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802C5FBC (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CC598 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_02c3fa579a3c95d320234dc8d91770ac_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int *v3; // rbx
  Windows::Internal::Shell::ModalExperience::ModalExperienceViewState *v4; // rdi
  const EventRegistrationToken *v5; // rsi
  ModalExperienceEventArgs *ptr; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v7; // rax
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs> spObject; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  spObject.ptr_ = 0LL;
  v3 = *(unsigned int **)(v1 + 16);
  v4 = *(Windows::Internal::Shell::ModalExperience::ModalExperienceViewState **)(v1 + 8);
  v5 = *(const EventRegistrationToken **)v1;
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&spObject);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
                       &spObject.ptr_,
                       v5,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
  {
    ptr = spObject.ptr_;
    v10.ptr_ = (Microsoft::WRL::AgileRef *)a1[1];
    v7 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v10);
    *(_DWORD *)a1[2] = Microsoft::WRL::AsAgile<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>(
                         ptr,
                         v7);
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&spObject);
}
