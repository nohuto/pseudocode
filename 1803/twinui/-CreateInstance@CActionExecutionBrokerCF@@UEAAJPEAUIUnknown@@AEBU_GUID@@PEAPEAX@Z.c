/*
 * XREFs of ?CreateInstance@CActionExecutionBrokerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A2020
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800427F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExecutionBroker@@@Z @ 0x1800A14CC (--$MakeAndInitialize@VCActionExecutionBroker@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCActionExe.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800A1EB8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakRefe_ea_1800A1EB8.c)
 *     ?InternalRelease@?$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A231C (-InternalRelease@-$ComPtr@VCActionExecutionBroker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CActionExecutionBrokerCF::CreateInstance(
        CActionExecutionBrokerCF *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  signed int CanCastTo; // ebx
  AgileGitPtr *v7; // rbp
  enum AgileReferenceOptions v8; // edx
  const GUID *v9; // rcx
  void *v10; // r8
  const GUID *v11; // rcx
  void *v12; // r8
  CActionExecutionBroker *v14; // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  CanCastTo = a2 != 0LL ? 0x80040110 : 0;
  if ( !a2 )
  {
    v7 = (CActionExecutionBrokerCF *)((char *)this + 24);
    if ( *((_QWORD *)this + 3) )
      return (unsigned int)AgileGitPtr::CopyLocal((CActionExecutionBrokerCF *)((char *)this + 24), a3, a4);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v14);
    CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBroker,CActionExecutionBroker,>(&v14);
    if ( CanCastTo >= 0 )
    {
      CanCastTo = AgileGitPtr::Initialize(
                    v7,
                    v8,
                    &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
                    (struct IUnknown *)(((unsigned __int64)v14 + 16) & -(__int64)(v14 != 0LL)));
      if ( CanCastTo >= 0 )
      {
        *a4 = 0LL;
        if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v9, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
        {
          *a4 = v10;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 8LL))(v10);
          CanCastTo = 0;
          goto LABEL_13;
        }
        if ( InlineIsEqualGUID(v11, &GUID_515fed51_6f4d_45cb_845f_148f7765e829) )
        {
          *a4 = v12;
          CanCastTo = 0;
LABEL_11:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
          goto LABEL_13;
        }
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                      (__int64)v12 + 8,
                      a3);
        if ( CanCastTo >= 0 )
          goto LABEL_11;
      }
    }
LABEL_13:
    Microsoft::WRL::ComPtr<CActionExecutionBroker>::InternalRelease(&v14);
  }
  return (unsigned int)CanCastTo;
}
