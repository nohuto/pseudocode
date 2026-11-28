/*
 * XREFs of ?SetAppLayout@TabletModePositioner@@AEAAJPEAUIAppLayout@@@Z @ 0x1800537E8
 * Callers:
 *     ?InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ @ 0x1800538F8 (-InitializeAppLayoutForStartup@TabletModePositioner@@AEAAJXZ.c)
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x18041B1FC (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ @ 0x18041E428 (-InitializeAppLayoutForTabletModeEntry@TabletModePositioner@@AEAAJXZ.c)
 *     ?SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18041FA90 (-SetTabletMode@TabletModePositioner@@AEAAXW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z @ 0x1800671B0 (-SetCachedLayout@AppLayoutCache@@UEAAJPEAUIAppLayout@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::SetAppLayout(TabletModePositioner *this, IAppLayoutItem *layout)
{
  Microsoft::WRL::ComPtr<IAppLayout> *p_m_appLayout; // rbx
  IAppLayoutCacheInternal *ptr; // rcx
  IAppLayout *v5; // rdx
  HRESULT (__fastcall *SetCachedLayout)(IAppLayoutCacheInternal *, IAppLayout *); // rax
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  p_m_appLayout = &this->m_appLayout;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appLayout,
    layout);
  ptr = this->m_layoutCache.ptr_;
  v5 = p_m_appLayout->ptr_;
  SetCachedLayout = ptr->SetCachedLayout;
  if ( (char *)SetCachedLayout == (char *)AppLayoutCache::SetCachedLayout )
    v7 = AppLayoutCache::SetCachedLayout((AppLayoutCache *)ptr, v5);
  else
    v7 = SetCachedLayout(ptr, v5);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x624u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v7);
  return v8;
}
