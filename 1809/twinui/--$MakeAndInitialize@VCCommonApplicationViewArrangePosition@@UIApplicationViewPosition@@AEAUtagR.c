/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801080F8
 * Callers:
 *     ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180109DA0 (-GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicationViewArrangePositionImpl@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180107F10 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCCommonApplicat.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x180108988 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x1801094EC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18010A1A4 (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
        _QWORD *a1,
        __int128 *a2,
        int *a3,
        _DWORD *a4,
        int *a5)
{
  CCommonApplicationViewArrangePosition *v9; // rax
  unsigned int v10; // ebx
  CCommonApplicationViewArrangePosition *v11; // rax
  __int64 v12; // rcx
  __int128 v13; // xmm0
  int v14; // r8d
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CCommonApplicationViewArrangePosition *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v9);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&v17, v11);
    v12 = v17;
    v13 = *a2;
    v14 = *a5;
    v15 = *a3;
    *(_DWORD *)(v17 + 36) = *a4;
    *(_DWORD *)(v12 + 40) = v14;
    *(_OWORD *)(v12 + 16) = v13;
    *(_DWORD *)(v12 + 32) = v15;
    v10 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::FtmBase>>(
            v12,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            a1);
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
