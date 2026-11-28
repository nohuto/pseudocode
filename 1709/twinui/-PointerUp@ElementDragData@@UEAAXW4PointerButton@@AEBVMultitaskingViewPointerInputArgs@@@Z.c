/*
 * XREFs of ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18015F488 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z @ 0x18030DB28 (--0DragAndDropArgs@@QEAA@W4DragEffects@@PEAUIUnknown@@M@Z.c)
 *     ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18030E004 (-DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z @ 0x18030E244 (-FinishDrag@ElementDragData@@AEAAXW4DropEffect@@@Z.c)
 *     ?GetExternalDragProgress@ElementDragData@@AEAAMXZ @ 0x18030E5AC (-GetExternalDragProgress@ElementDragData@@AEAAMXZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803F5840 (-ContinueOnCurrentThread@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefl.c)
 */

void __fastcall ElementDragData::PointerUp(
        ElementDragData *this,
        PointerButton button,
        const MultitaskingViewPointerInputArgs *eventArgs)
{
  float ExternalDragProgress; // xmm0_4
  DropEffect v7; // eax
  DragAndDropArgs dropArgs; // [rsp+20h] [rbp-78h] BYREF
  wil::ActivityThreadWatcher continuation; // [rsp+40h] [rbp-58h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_activity,
    &continuation);
  if ( this->m_dragButton == button )
  {
    ElementDragData::DragOver(this, eventArgs);
    if ( this->m_dragState == Cancelled )
    {
      this->m_dragButton = None;
    }
    else
    {
      ExternalDragProgress = ElementDragData::GetExternalDragProgress(this);
      DragAndDropArgs::DragAndDropArgs(
        &dropArgs,
        this->m_dragEffects,
        (CPenWorkspaceExperienceManager *)this->m_sourceData.ptr_,
        ExternalDragProgress);
      v7 = this->m_rootElement.ptr_->Drop(this->m_rootElement.ptr_, &dropArgs, eventArgs);
      ElementDragData::FinishDrag(this, v7);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&dropArgs.m_sourceData);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
}
