/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802C5FBC
 * Callers:
 *     _lambda_02c3fa579a3c95d320234dc8d91770ac_::operator() @ 0x1802C8C38 (_lambda_02c3fa579a3c95d320234dc8d91770ac_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x1802C7B98 (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CC598 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **result,
        const EventRegistrationToken *<args_0>,
        Windows::Internal::Shell::ModalExperience::ModalExperienceViewState *<args_1>,
        unsigned int *<args_2>)
{
  unsigned int v4; // ebx
  ModalExperienceEventArgs *v9; // rax
  __int64 v10; // rax
  ModalExperienceEventArgs *v11; // r9
  int v12; // r8d
  int v13; // edx
  signed __int64 v14; // rax
  signed __int64 v15; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceEventArgs> object; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *result = 0LL;
  v9 = (ModalExperienceEventArgs *)operator new(0x58uLL, &std::nothrow);
  if ( v9 )
  {
    ModalExperienceEventArgs::ModalExperienceEventArgs(v9);
    v11 = (ModalExperienceEventArgs *)v10;
    v12 = *<args_2>;
    v13 = *<args_1>;
    *(EventRegistrationToken *)(v10 + 72) = (EventRegistrationToken)<args_0>->value;
    *(_DWORD *)(v10 + 80) = v13;
    *(_DWORD *)(v10 + 64) = v12;
    object.ptr_ = (ModalExperienceEventArgs *)v10;
    v14 = *(_QWORD *)(v10 + 56);
    while ( v14 >= 0 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange64((volatile signed __int64 *)&v11->refCount_, v14 + 1, v14);
      if ( v15 == v14 )
        goto LABEL_8;
    }
    _InterlockedIncrement((volatile signed __int32 *)(2 * v14 + 16));
LABEL_8:
    *result = v11;
    Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
