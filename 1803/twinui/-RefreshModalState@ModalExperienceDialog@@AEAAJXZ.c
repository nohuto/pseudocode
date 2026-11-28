/*
 * XREFs of ?RefreshModalState@ModalExperienceDialog@@AEAAJXZ @ 0x180242D50
 * Callers:
 *     _lambda_69c673f3539e8ca6fa0ebd32691871af_::operator() @ 0x18006130C (_lambda_69c673f3539e8ca6fa0ebd32691871af_--operator().c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x180242004 (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x180243680 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x18024BA98 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7ce42232fb3bcf5165fe7254a405c3ef__&___ptr64_ @ 0x1800610A8 (Windows--Internal--ComTaskPool--QueueTask__lambda_7ce42232fb3bcf5165fe7254a405c3ef__-___ptr64_.c)
 *     _lambda_7ce42232fb3bcf5165fe7254a405c3ef_::__lambda_7ce42232fb3bcf5165fe7254a405c3ef_ @ 0x1800612C4 (_lambda_7ce42232fb3bcf5165fe7254a405c3ef_--__lambda_7ce42232fb3bcf5165fe7254a405c3ef_.c)
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x18023F998 (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalExperienceDialog::RefreshModalState(ModalExperienceDialog *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  ModalExperienceDialog *v6; // [rsp+28h] [rbp-20h] BYREF
  ModalExperienceDialog *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ModalExperienceDialog *v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
  v6 = this;
  v7 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v7);
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_7ce42232fb3bcf5165fe7254a405c3ef______ptr64_(
         v3,
         v2,
         *((_DWORD *)this + 58),
         &v6);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2888LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
    ModalExperienceDialog::DismissExperience(this);
  }
  lambda_7ce42232fb3bcf5165fe7254a405c3ef_::__lambda_7ce42232fb3bcf5165fe7254a405c3ef_((__int64)&v6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  return 0LL;
}
