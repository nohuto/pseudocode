/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180016AC0
 * Callers:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x1800178A0 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$FindEx@VComPtrCompareHelper@@@?$CTSimpleFixedArray@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@VComPtrCompareHelper@@@@QEBAJAEBVComPtrCompareHelper@@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@PEA_K_K@Z @ 0x180018630 (--$FindEx@VComPtrCompareHelper@@@-$CTSimpleFixedArray@V-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, IEdgeUiInput *pEdgeInput)
{
  const ComPtrCompareHelper *v3; // rdx
  int v4; // edi
  HWND v5; // rax
  EDGEUI_INDEX *v6; // rbx
  HWND v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v10; // [rsp+20h] [rbp-28h]
  EDGEUI_INDEX rgEdgeIdxSimulate[2]; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT ptMouse; // [rsp+58h] [rbp+10h] BYREF

  *(_QWORD *)rgEdgeIdxSimulate = pEdgeInput;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)rgEdgeIdxSimulate);
  v4 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper>::FindEx<ComPtrCompareHelper>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IVirtualDesktop>,ComPtrCompareHelper> *)this->_rgInputs,
         v3,
         (const Microsoft::WRL::ComPtr<IVirtualDesktop> *)rgEdgeIdxSimulate,
         (unsigned __int64 *)&ptMouse,
         v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)rgEdgeIdxSimulate);
  if ( v4 >= 0 )
  {
    GetPhysicalCursorPos(&ptMouse);
    v5 = WindowFromPhysicalPoint(ptMouse);
    rgEdgeIdxSimulate[0] = EDGEIDX_TOP;
    v6 = rgEdgeIdxSimulate;
    v7 = v5;
    rgEdgeIdxSimulate[1] = EDGEIDX_BOTTOM;
    while ( 1 )
    {
      v8 = *(int *)v6;
      if ( v7 == (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&this->gap20 + v8) + 24LL))(*((_QWORD *)&this->gap20 + v8)) )
        break;
      if ( ++v6 == (EDGEUI_INDEX *)&ptMouse )
        return (unsigned int)v4;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)&this->gap20 + v8) + 80LL))(
                           *((_QWORD *)&this->gap20 + v8),
                           0LL);
  }
  return (unsigned int)v4;
}
