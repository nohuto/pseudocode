/*
 * XREFs of _lambda_3389070f68d531e836964751b4558fe4_::operator() @ 0x1802AC850
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3389070f68d531e836964751b4558fe4___::Run @ 0x1802B1850 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3389070f68d531e836964751b4558fe4___--Run.c)
 * Callees:
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@PEAVAgileRef@01@@Z @ 0x1802A8DCC (--$AsAgile@UIModalExperienceEventArgs@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@YA.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802A98E4 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802AFBF0 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_3389070f68d531e836964751b4558fe4_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int *v3; // rbx
  unsigned int *v4; // rdi
  _QWORD *v5; // rsi
  IUnknown *v6; // rbx
  __int64 *v7; // rax
  IUnknown *pUnk; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+48h] [rbp+10h] BYREF

  v1 = *a1;
  pUnk = 0LL;
  v3 = *(int **)(v1 + 16);
  v4 = *(unsigned int **)(v1 + 8);
  v5 = *(_QWORD **)v1;
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
  *(_DWORD *)a1[2] = Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
                       (ModalExperienceEventArgs **)&pUnk,
                       v5,
                       v4,
                       v3);
  if ( *(int *)a1[2] >= 0 )
  {
    v6 = pUnk;
    v10 = (__int64 *)a1[1];
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v10);
    *(_DWORD *)a1[2] = Microsoft::WRL::AsAgile<Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs>(
                         v6,
                         (IAgileReference **)v7);
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
}
