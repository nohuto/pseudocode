/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x180086C9C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___::Run @ 0x180088A40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a49ac5157acf63bf849b2f222339e51f___--Run.c)
 * Callees:
 *     McTemplateU0qdddddddd @ 0x180086F70 (McTemplateU0qdddddddd.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(ZBID zbidInvalidated, IInternalImmersiveLayout *pLayoutMgr)
{
  signed int v4; // ebx
  bool v5; // si
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r12
  IInternalImmersiveLayout_vtbl *v8; // rcx
  _BOOL8 v9; // r8
  int i; // ebx
  ZBID v11; // eax
  const _EVENT_DESCRIPTOR *v12; // rdx
  _MCGEN_TRACE_CONTEXT *v13; // rcx
  IBandIDArray *ptr; // rcx
  IBandWorkArea *v15; // rcx
  Microsoft::WRL::ComPtr<IBandWorkArea> spbwaCur; // [rsp+60h] [rbp-39h] BYREF
  int cDeps; // [rsp+68h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IBandIDArray> spDeps; // [rsp+70h] [rbp-29h] BYREF
  ZBID zbidCurDep; // [rsp+78h] [rbp-21h] BYREF
  tagRECT rcOuter; // [rsp+80h] [rbp-19h] BYREF
  tagRECT rcInner; // [rsp+90h] [rbp-9h] BYREF
  tagRECT rcCurDep; // [rsp+A0h] [rbp+7h] BYREF
  tagRECT rcShell; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Update_Start);
  v4 = pLayoutMgr->GetImmersiveShellWorkArea(pLayoutMgr, &rcShell);
  if ( v4 >= 0 )
  {
    v5 = zbidInvalidated == ZBID_DEFAULT;
    v6 = 0LL;
    v7 = pLayoutMgr->GetBandWorkAreaCount(pLayoutMgr);
    if ( v7 )
    {
      do
      {
        v8 = pLayoutMgr->__vftable;
        spbwaCur.ptr_ = 0LL;
        if ( v8->GetBandWorkAreaAt(pLayoutMgr, v6, &spbwaCur.ptr_) >= 0 )
        {
          if ( v5 || spbwaCur.ptr_->GetBandID(spbwaCur.ptr_) == zbidInvalidated )
          {
            v5 = 1;
            CopyRect(&rcOuter, &rcShell);
            spDeps.ptr_ = 0LL;
            if ( spbwaCur.ptr_->GetBandDependencyArray(spbwaCur.ptr_, (IBandIDArray **)&spDeps) >= 0 )
            {
              spDeps.ptr_->GetCount(spDeps.ptr_, &cDeps);
              for ( i = 0; i < cDeps; ++i )
              {
                if ( spDeps.ptr_->GetAt(spDeps.ptr_, i, &zbidCurDep) >= 0
                  && pLayoutMgr->GetInnerWorkAreaForBand(pLayoutMgr, zbidCurDep, &rcCurDep) >= 0
                  && !IsRectEmpty(&rcCurDep) )
                {
                  IntersectRect(&rcOuter, &rcOuter, &rcCurDep);
                }
              }
            }
            LOBYTE(v9) = zbidInvalidated == ZBID_DEFAULT || spbwaCur.ptr_->GetBandID(spbwaCur.ptr_) == zbidInvalidated;
            if ( (spbwaCur.ptr_->SetOuterWorkArea(spbwaCur.ptr_, &rcOuter, v9) || zbidInvalidated == ZBID_DEFAULT)
              && !IsRectEmpty(&rcShell) )
            {
              spbwaCur.ptr_->NotifyListeners(spbwaCur.ptr_);
            }
            spbwaCur.ptr_->GetInnerWorkArea(spbwaCur.ptr_, &rcInner);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            {
              v11 = spbwaCur.ptr_->GetBandID(spbwaCur.ptr_);
              McTemplateU0qdddddddd(
                v13,
                v12,
                v11,
                rcOuter.left,
                rcOuter.top,
                rcOuter.right,
                rcOuter.bottom,
                rcInner.left,
                rcInner.top,
                rcInner.right,
                rcInner.bottom);
            }
            ptr = spDeps.ptr_;
            if ( spDeps.ptr_ )
            {
              spDeps.ptr_ = 0LL;
              ptr->Release(ptr);
            }
          }
          else
          {
            v5 = 0;
          }
        }
        v15 = spbwaCur.ptr_;
        if ( spbwaCur.ptr_ )
        {
          spbwaCur.ptr_ = 0LL;
          v15->Release(v15);
        }
        ++v6;
      }
      while ( v6 < v7 );
    }
    v4 = !v5 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &ImmersiveShell_LayoutManager_Update_Stop);
  return (unsigned int)v4;
}
