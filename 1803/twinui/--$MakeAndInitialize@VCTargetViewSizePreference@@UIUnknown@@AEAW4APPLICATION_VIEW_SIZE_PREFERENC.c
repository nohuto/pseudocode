/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@UIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAU3@@Z @ 0x1800A3100
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1800A3734 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800144D8 (-InternalRelease@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CMarshaledInterface@@@Z @ 0x180014514 (-Attach@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAXPEAVCMarshalStream@CM.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x1800146B4 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,IUnknown,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        _QWORD *a1,
        int *a2,
        _QWORD *a3)
{
  CTargetViewSizePreference *v6; // rax
  unsigned int v7; // ebx
  CTargetViewSizePreference *v8; // rax
  int v9; // edi
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = (CTargetViewSizePreference *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CTargetViewSizePreference::CTargetViewSizePreference(v6);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::Attach(&v12, (__int64)v8);
    v9 = *a2;
    v10 = v12;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *a3);
    *(_DWORD *)(v10 + 96) = v9;
    v7 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
           v10,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
