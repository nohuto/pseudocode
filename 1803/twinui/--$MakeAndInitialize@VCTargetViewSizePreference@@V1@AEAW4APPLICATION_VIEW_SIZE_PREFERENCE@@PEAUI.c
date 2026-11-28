/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x18000FA1C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180010580 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x180010FC0 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800144D8 (-InternalRelease@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x180014514 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x1800146B4 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        CWRLObjectWithGITSite **a1,
        int *a2,
        struct IUnknown **a3)
{
  unsigned int v6; // edi
  CTargetViewSizePreference *v7; // rax
  CTargetViewSizePreference *v8; // rax
  int v9; // ebp
  CWRLObjectWithGITSite *v10; // rbx
  int (*v11)(CWRLObjectWithGITSite *__hidden, struct IUnknown *); // rax
  struct IUnknown *v12; // rdx
  CWRLObjectWithGITSite *v14; // [rsp+50h] [rbp+8h] BYREF
  CTargetViewSizePreference *v15; // [rsp+68h] [rbp+20h]

  v6 = 0;
  *a1 = 0LL;
  v15 = 0LL;
  v7 = (CTargetViewSizePreference *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v7;
  if ( v7 )
  {
    v8 = CTargetViewSizePreference::CTargetViewSizePreference(v7);
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v14, v8);
    v15 = 0LL;
    v9 = *a2;
    v10 = v14;
    v11 = *(int (**)(CWRLObjectWithGITSite *__hidden, struct IUnknown *))(*(_QWORD *)v14 + 24LL);
    v12 = *a3;
    if ( v11 == CWRLObjectWithGITSite::SetSite )
      CWRLObjectWithGITSite::SetSite(v14, v12);
    else
      ((void (__fastcall *)(CWRLObjectWithGITSite *, struct IUnknown *))v11)(v14, v12);
    *((_DWORD *)v10 + 24) = v9;
    (*(void (__fastcall **)(CWRLObjectWithGITSite *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(&v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
