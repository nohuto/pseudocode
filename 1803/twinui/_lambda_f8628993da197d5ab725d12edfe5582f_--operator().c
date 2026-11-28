/*
 * XREFs of _lambda_f8628993da197d5ab725d12edfe5582f_::operator() @ 0x18023E1D4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f___::Run @ 0x1802435B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x18023B0F0 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x180241394 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_f8628993da197d5ab725d12edfe5582f_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  int *v3; // rbx
  unsigned int *v4; // rdi
  _QWORD *v5; // rsi
  __int64 *v6; // rbx
  IUnknown *v7; // rsi
  HRESULT AgileReference; // edi
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp+10h] BYREF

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
    v6 = (__int64 *)a1[1];
    v7 = pUnk;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v6);
    AgileReference = 0;
    if ( v7 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
                         v7,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v9 = (IAgileReference *)*v6;
        *v6 = (__int64)ppAgileReference;
        ppAgileReference = v9;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&pUnk);
}
