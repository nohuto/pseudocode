/*
 * XREFs of _lambda_f8628993da197d5ab725d12edfe5582f_::operator() @ 0x1802D6374
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f___::Run @ 0x1802DA660 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f8628993da197d5ab725d12edfe5582f___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802D3590 (--$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperie.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E48 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

unsigned int __fastcall lambda_f8628993da197d5ab725d12edfe5582f_::operator()(__int64 *a1)
{
  __int64 v1; // rax
  unsigned int *v3; // rbx
  Windows::Internal::Shell::ModalExperience::ModalExperienceViewState *v4; // rdi
  const EventRegistrationToken *v5; // rsi
  IAgileReference **v6; // rbx
  ModalExperienceEventArgs *ptr; // rsi
  IAgileReference *v8; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v10; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs> spObject; // [rsp+48h] [rbp+10h] BYREF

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
    v6 = (IAgileReference **)a1[1];
    ptr = spObject.ptr_;
    v8 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      v8->Release(v8);
    }
    AgileReference = 0;
    if ( ptr )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_64ea1e5c_e838_43eb_bdde_09bc5aee78c0,
                         ptr,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v10 = ppAgileReference;
      }
      else
      {
        v10 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v10 )
      {
        ppAgileReference = 0LL;
        v10->Release(v10);
      }
    }
    *(_DWORD *)a1[2] = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&spObject);
}
