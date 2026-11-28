/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceEventArgs@@V1@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@I@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceEventArgs@@AEBUEventRegistrationToken@@AEAW4ModalExperienceViewState@ModalExperience@Shell@Internal@Windows@@$$QEAI@Z @ 0x1802C4E48
 * Callers:
 *     _lambda_02c3fa579a3c95d320234dc8d91770ac_::operator() @ 0x1802C7BA8 (_lambda_02c3fa579a3c95d320234dc8d91770ac_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1801141DC (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??0ModalExperienceEventArgs@@QEAA@XZ @ 0x1802C6AA0 (--0ModalExperienceEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CB518 (-InternalRelease@-$ComPtr@VModalExperienceEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceEventArgs,ModalExperienceEventArgs,EventRegistrationToken const &,enum Windows::Internal::Shell::ModalExperience::ModalExperienceViewState &,unsigned int>(
        ModalExperienceEventArgs **a1,
        _QWORD *a2,
        unsigned int *a3,
        int *a4)
{
  unsigned int v4; // ebx
  ModalExperienceEventArgs *v9; // rax
  ModalExperienceEventArgs *v10; // r10
  int v11; // r8d
  volatile int *v12; // rdx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  ModalExperienceEventArgs *v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  *a1 = 0LL;
  v9 = (ModalExperienceEventArgs *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = ModalExperienceEventArgs::ModalExperienceEventArgs(v9);
    v11 = *a4;
    v12 = (volatile int *)*a3;
    *((_QWORD *)v10 + 9) = *a2;
    *((_DWORD *)v10 + 20) = (_DWORD)v12;
    *((_DWORD *)v10 + 16) = v11;
    v16 = v10;
    v13 = *((_QWORD *)v10 + 7);
    while ( v13 >= 0 )
    {
      if ( (_DWORD)v13 != 0x7FFFFFFF )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 7, v13 + 1, v13);
        if ( v14 != v13 )
          continue;
      }
      goto LABEL_9;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v13 + 16), v12);
LABEL_9:
    *a1 = v10;
    Microsoft::WRL::ComPtr<ModalExperienceEventArgs>::InternalRelease(&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
