/*
 * XREFs of ?StartDrag@CMultitaskingViewFrameElement@@UEAA_NW4DragEffects@@PEAUIMultitaskingViewElement@@PEAUIUnknown@@@Z @ 0x1802FFC30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@AEBUDragMetrics@@W4DragEffects@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E160 (-ElementDragData_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1.c)
 */

char __fastcall CMultitaskingViewFrameElement::StartDrag(
        CMultitaskingViewFrameElement *this,
        DragEffects dragEffects,
        IMultitaskingViewElement *pSourceElement,
        IUnknown *pSourceData)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *dragMetrics; // rsi
  void **thumbnailFactory; // rdi
  __int64 v10; // rcx
  HRESULT Instance; // eax
  const _GUID *v13; // [rsp+30h] [rbp-28h]
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( HIDWORD(this[-1]._metrics.dragMetrics.externalDragMargin.bottomRatio) != 1 )
    return 0;
  dragMetrics = &this->_spChildFocus;
  if ( !LOBYTE(this->_spChildFocus.ptr_) )
    return 0;
  thumbnailFactory = (void **)&this->_metrics.fShowWallpaper;
  v10 = *(_QWORD *)&this->_metrics.fShowWallpaper;
  if ( v10 )
  {
    *thumbnailFactory = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Instance = ElementDragData_CreateInstance(
               *(ISwitchThumbnailFactory **)&this->gapF8,
               (CMultitaskingViewFrameElement *)((char *)this - 232),
               pSourceElement,
               pSourceData,
               (const DragMetrics *)dragMetrics,
               dragEffects,
               v13,
               thumbnailFactory);
  if ( Instance < 0 )
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x25Du, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", Instance);
    return 0;
  }
  return 1;
}
