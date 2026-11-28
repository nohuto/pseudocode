/*
 * XREFs of ?s_GetScenarioGUIDForAppArrangementAnimation@CAppTransitionManager@@CAXPEAUIAppLayoutOperation@@PEAU_GUID@@1@Z @ 0x180191844
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18018F5A0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052C0C (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionManager::s_GetScenarioGUIDForAppArrangementAnimation(
        IAppLayoutOperation *pLayoutOp,
        _GUID *pguidScenarioImmediate,
        _GUID *pguidScenarioDelayed)
{
  IAppLayoutOperation_vtbl *v6; // rax
  unsigned int v7; // esi
  ITemporaryAppVisualArray *ptr; // rbx
  unsigned int i; // ebx
  __int64 v10; // rax
  APP_LAYOUT_ANIMATION_TYPE v11; // eax
  _GUID v12; // xmm0
  _GUID v13; // xmm1
  ITemporaryAppVisualArray *v14; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem> spOpItem; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<ITemporaryAppVisualArray> spTempAppVisuals; // [rsp+38h] [rbp-38h] BYREF
  unsigned int cOpItems; // [rsp+40h] [rbp-30h] BYREF
  Geometry::CRect rcNewRect; // [rsp+48h] [rbp-28h] BYREF
  Geometry::CRect rcOldRect; // [rsp+58h] [rbp-18h] BYREF

  *pguidScenarioImmediate = ANIMTEL_GUID_GENERICAPPARRANGEMENT;
  *pguidScenarioDelayed = ANIMTEL_GUID_GENERICAPPARRANGEMENT;
  if ( pLayoutOp->GetCount(pLayoutOp, &cOpItems) < 0 )
    return;
  v6 = pLayoutOp->__vftable;
  spTempAppVisuals.ptr_ = 0LL;
  v6->GetTempAppVisuals(pLayoutOp, &spTempAppVisuals.ptr_);
  if ( spTempAppVisuals.ptr_ )
  {
    spTempAppVisuals.ptr_->GetCount(spTempAppVisuals.ptr_, (unsigned int *)&spOpItem);
    v7 = 0;
    if ( LODWORD(spOpItem.ptr_) )
    {
      while ( 1 )
      {
        *(_QWORD *)&rcNewRect.left = 0LL;
        ptr = spTempAppVisuals.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcNewRect);
        if ( ptr->GetAt(ptr, v7, &GUID_114ed843_c914_443d_9588_6ffb643e73d0, (void **)&rcNewRect) >= 0
          && (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)&rcNewRect.left + 32LL))(*(_QWORD *)&rcNewRect.left) == 2 )
        {
          break;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcNewRect);
        if ( ++v7 >= LODWORD(spOpItem.ptr_) )
          goto LABEL_9;
      }
      *pguidScenarioImmediate = ANIMTEL_GUID_APPINSERTFROMBACKSTACK_DROP;
      *pguidScenarioDelayed = ANIMTEL_GUID_APPINSERTFROMBACKSTACK_SETTLE;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rcNewRect);
    }
  }
LABEL_9:
  for ( i = 0; ; ++i )
  {
    v10 = *(_QWORD *)&pguidScenarioImmediate->Data1 - *(_QWORD *)&ANIMTEL_GUID_GENERICAPPARRANGEMENT.Data1;
    if ( *(_QWORD *)&pguidScenarioImmediate->Data1 == *(_QWORD *)&ANIMTEL_GUID_GENERICAPPARRANGEMENT.Data1 )
      v10 = *(_QWORD *)pguidScenarioImmediate->Data4 - *(_QWORD *)ANIMTEL_GUID_GENERICAPPARRANGEMENT.Data4;
    if ( v10 || i >= cOpItems )
      break;
    spOpItem.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
    if ( pLayoutOp->GetAt(pLayoutOp, i, &GUID_f1e97d9c_cb12_4e92_88d4_cfbda2f4f34e, (void **)&spOpItem) < 0 )
      goto LABEL_30;
    v11 = spOpItem.ptr_->GetAnimationType(spOpItem.ptr_);
    if ( v11 == ALAT_EVICT_REPLACE )
      goto LABEL_27;
    if ( v11 == ALAT_EVICT_CLOSE )
      goto LABEL_26;
    if ( v11 > ALAT_EVICT_CLOSE )
    {
      if ( v11 <= ALAT_EVICT_RIGHT )
      {
        v13 = ANIMTEL_GUID_UNSNAPAPP;
        *pguidScenarioImmediate = ANIMTEL_GUID_UNSNAPAPP;
        goto LABEL_29;
      }
      if ( v11 == ALAT_EVICT_DESKTOP_STYLE_CLOSE )
      {
LABEL_26:
        *pguidScenarioImmediate = ANIMTEL_GUID_CLOSEAPP;
        goto LABEL_30;
      }
      if ( v11 == ALAT_EVICT_BACK )
      {
LABEL_27:
        v12 = ANIMTEL_GUID_APPSWITCHBACKSTACK_OUTGOING;
        v13 = ANIMTEL_GUID_APPSWITCHBACKSTACK_INCOMING;
LABEL_28:
        *pguidScenarioImmediate = v12;
LABEL_29:
        *pguidScenarioDelayed = v13;
        goto LABEL_30;
      }
    }
    if ( spOpItem.ptr_->GetPresentedOld(spOpItem.ptr_) )
    {
      if ( spOpItem.ptr_->GetPresentedNew(spOpItem.ptr_) )
      {
        *(_QWORD *)&rcOldRect.left = 0LL;
        *(_QWORD *)&rcOldRect.right = 0LL;
        *(_QWORD *)&rcNewRect.left = 0LL;
        *(_QWORD *)&rcNewRect.right = 0LL;
        spOpItem.ptr_->GetAppRectOld(spOpItem.ptr_, ALRT_WINDOW, &rcOldRect);
        spOpItem.ptr_->GetAppRectNew(spOpItem.ptr_, ALRT_WINDOW, &rcNewRect);
        if ( !Geometry::operator==(&rcOldRect, &rcNewRect) )
        {
          v12 = ANIMTEL_GUID_MOVEGUTTER_PHASE1;
          v13 = ANIMTEL_GUID_MOVEGUTTER_PHASE2;
          goto LABEL_28;
        }
      }
    }
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOpItem);
  }
  v14 = spTempAppVisuals.ptr_;
  if ( spTempAppVisuals.ptr_ )
  {
    spTempAppVisuals.ptr_ = 0LL;
    v14->Release(v14);
  }
}
