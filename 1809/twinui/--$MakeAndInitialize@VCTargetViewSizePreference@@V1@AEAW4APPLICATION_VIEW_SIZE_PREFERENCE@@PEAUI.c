/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x18001AB80
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18001AAB8 (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x18001AC48 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        _QWORD *a1,
        int *a2,
        _QWORD *a3)
{
  unsigned int v6; // esi
  CTargetViewSizePreference *v7; // rax
  CTargetViewSizePreference *v8; // rax
  int v9; // edi
  _DWORD *v10; // rbx
  _DWORD *v12; // [rsp+50h] [rbp+8h] BYREF
  CTargetViewSizePreference *v13; // [rsp+68h] [rbp+20h]

  v6 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = (CTargetViewSizePreference *)operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v7;
  if ( v7 )
  {
    v8 = CTargetViewSizePreference::CTargetViewSizePreference(v7);
    v12 = 0LL;
    Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach((__int64 *)&v12, (__int64)v8);
    v13 = 0LL;
    v9 = *a2;
    v10 = v12;
    (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, *a3);
    v10[24] = v9;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    *a1 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
