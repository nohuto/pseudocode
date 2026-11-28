/*
 * XREFs of ?RuntimeClassInitialize@ElementDragData@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@AEBUDragMetrics@@W4DragEffects@@@Z @ 0x18030EB2C
 * Callers:
 *     ??$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Details@WRL@Microsoft@@YAJPEAPEAVElementDragData@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEAPEAUIUnknown@@AEBUDragMetrics@@AEAW4DragEffects@@@Z @ 0x18030D7F0 (--$MakeAndInitialize@VElementDragData@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingVi.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800726A8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@@@Z @ 0x1800D3A80 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIMultitaskingViewElement@.c)
 *     ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800E5FD8 (--4-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@.c)
 */

__int64 __fastcall ElementDragData::RuntimeClassInitialize(
        ElementDragData *this,
        IAppLayoutItem *thumbnailFactory,
        IAppLayoutItem *rootElement,
        IAppLayoutItem *sourceElement,
        CPenWorkspaceExperienceManager *sourceData,
        const DragMetrics *dragMetrics,
        DragEffects dragEffects)
{
  __int128 v10; // xmm1
  __int64 result; // rax

  Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(&this->m_thumbnailFactory, thumbnailFactory);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&this->m_rootElement, rootElement);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&this->m_sourceElement, sourceElement);
  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->m_sourceData, sourceData);
  *(_OWORD *)&this->m_dragMetrics.allowDrag = *(_OWORD *)&dragMetrics->allowDrag;
  this->m_dragMetrics.externalDragMargin = dragMetrics->externalDragMargin;
  v10 = *(_OWORD *)&dragMetrics->externalDragOffset.cx;
  this->m_dragEffects = dragEffects;
  result = 0LL;
  *(_OWORD *)&this->m_dragMetrics.externalDragOffset.cx = v10;
  return result;
}
