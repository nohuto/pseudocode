/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1803BF6D8
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1803BFCCC (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001A448 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1803C020C (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1803C0360 (-IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineFillWindow(
        SnapRegion targetRegion,
        const CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > *rgSnappedWindows,
        bool (__fastcall *pfnPredicate)(SnapLayoutHelpers::Edge),
        bool (__fastcall *pfnComplementaryEdge)(SnapRegion, SnapRegion, SnapLayoutHelpers::Edge *),
        ISnappedWindow *ppWindow,
        ISnappedWindow **pFillRule,
        SnapLayoutHelpers::FillRule *pEdge,
        SnapLayoutHelpers::Edge *targetRegion_0)
{
  unsigned int v8; // esi
  ISnappedWindow *v9; // rbx
  SnapLayoutHelpers::Edge v10; // r12d
  SnapLayoutHelpers::FillRule fillRule2; // r14d
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // r15
  ISnappedWindow *ptr; // rdi
  SnapRegion v14; // eax
  SnapRegion v15; // r13d
  SnapLayoutHelpers::FillRule v16; // r13d
  SnapLayoutHelpers::Edge v18; // [rsp+28h] [rbp-30h]
  Microsoft::WRL::ComPtr<ISnappedWindow> spCurrWindow; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-20h]
  Microsoft::WRL::ComPtr<ISnappedWindow> *v21; // [rsp+40h] [rbp-18h]
  SnapLayoutHelpers::Edge currFillEdge; // [rsp+A8h] [rbp+50h] BYREF
  bool (__fastcall *v24)(SnapLayoutHelpers::Edge); // [rsp+B0h] [rbp+58h]
  bool (__fastcall *v25)(SnapRegion, SnapRegion, SnapLayoutHelpers::Edge *); // [rsp+B8h] [rbp+60h]

  v25 = pfnComplementaryEdge;
  v24 = pfnPredicate;
  v8 = 0;
  v9 = 0LL;
  v10 = None;
  ppWindow = 0LL;
  *pFillRule = 0LL;
  fillRule2 = UseSetErrorInfo;
  parray = rgSnappedWindows->_parray;
  *pEdge = None;
  *targetRegion_0 = None;
  v21 = &parray[rgSnappedWindows->_celem];
  if ( parray == v21 )
    goto LABEL_20;
  v20 = 9LL * (int)targetRegion;
  do
  {
    spCurrWindow.ptr_ = parray->ptr_;
    ptr = spCurrWindow.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spCurrWindow);
    currFillEdge = None;
    v14 = ptr->GetSnapRegion(ptr);
    v15 = v14;
    if ( SnapLayoutHelpers::s_rgAdjacentRegions[v20 / 9][v14] )
    {
      if ( v25(targetRegion, v14, &currFillEdge)
        && v24(currFillEdge)
        && SnapLayoutHelpers::IsBetterFillCandidate(ptr, SuppressExceptions, currFillEdge, v9, fillRule2, v18) )
      {
        fillRule2 = SuppressExceptions;
        goto LABEL_16;
      }
      if ( SnapLayoutHelpers::HasNonComplementaryEdge(targetRegion, v15, &currFillEdge) && v24(currFillEdge) )
      {
        v16 = ForceExceptions;
        goto LABEL_14;
      }
    }
    else if ( v25(targetRegion, v14, &currFillEdge) && v24(currFillEdge) )
    {
      v16 = ForceExceptions|SuppressExceptions;
LABEL_14:
      if ( !SnapLayoutHelpers::IsBetterFillCandidate(ptr, v16, currFillEdge, v9, fillRule2, v18) )
        goto LABEL_17;
      fillRule2 = v16;
LABEL_16:
      v10 = currFillEdge;
      Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
        (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&ppWindow,
        (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spCurrWindow);
      v9 = ppWindow;
    }
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCurrWindow);
    ++parray;
  }
  while ( parray != v21 );
  if ( !v9 )
  {
LABEL_20:
    v8 = -2147467259;
    goto LABEL_21;
  }
  *pEdge = fillRule2;
  *targetRegion_0 = v10;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&ppWindow);
  *pFillRule = v9;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&ppWindow);
  return v8;
}
