/*
 * XREFs of ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002E3E0
 * Callers:
 *     ?EnsurePositioner@CompactOverlayManager@@AEAAJXZ @ 0x180021AA0 (-EnsurePositioner@CompactOverlayManager@@AEAAJXZ.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180021B40 (-OnApplicationViewChanged@CompactOverlayManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18002CA10 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180042920 (-v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800561F0 (-v_QueryService@CNotificationManager@@MEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CImmersiveShellComponent::QueryService(
        CImmersiveShellComponent *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  CNotificationManager *v8; // rdi
  __int64 (__fastcall *v9)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int (*v14)(CImmersiveShellComponentWithGITSite *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  HRESULT result; // eax
  CNotificationManager *v16; // rsi
  int v17; // ebx

  v8 = (CImmersiveShellComponent *)((char *)this - 8);
  v9 = *(__int64 (__fastcall **)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*((_QWORD *)this - 1) + 72LL);
  if ( v9 == CImmersiveShellComponent::v_QueryService )
  {
    *a4 = 0LL;
  }
  else
  {
    if ( v9 == CNotificationManager::v_QueryService )
      result = CNotificationManager::v_QueryService(v8, a2, a3, a4);
    else
      result = ((__int64 (__fastcall *)(CNotificationManager *))v9)(v8);
    if ( result >= 0 )
      return result;
  }
  v10 = 0LL;
  v11 = *((_QWORD *)this + 3);
  if ( v11 )
  {
    v12 = (_QWORD *)*((_QWORD *)this + 2);
    while ( 1 )
    {
      v13 = *(_QWORD *)&a2->Data1 - *v12;
      if ( *(_QWORD *)&a2->Data1 == *v12 )
        v13 = *(_QWORD *)a2->Data4 - v12[1];
      if ( !v13 )
        break;
      ++v10;
      v12 += 4;
      if ( v10 >= v11 )
        goto LABEL_9;
    }
    v16 = *(CNotificationManager **)(32 * v10 + *((_QWORD *)this + 2) + 16);
    if ( v16 )
    {
      (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v8 + 8LL))(v8);
      v16 = v8;
    }
    v17 = (**(__int64 (__fastcall ***)(CNotificationManager *, const struct _GUID *, void **))v16)(v16, a3, a4);
    (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v16 + 16LL))(v16);
    return v17;
  }
  else
  {
LABEL_9:
    v14 = *(int (**)(CImmersiveShellComponentWithGITSite *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v8 + 96LL);
    if ( (char *)v14 == (char *)CImmersiveShellComponentWithSite::v_DelegatingQueryService )
    {
      return IUnknown_QueryService(*((IUnknown **)v8 - 1), a2, a3, a4);
    }
    else if ( v14 == CImmersiveShellComponentWithGITSite::v_DelegatingQueryService )
    {
      return CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(v8, a2, a3, a4);
    }
    else
    {
      return ((__int64 (__fastcall *)(CNotificationManager *, const struct _GUID *, const struct _GUID *, void **))v14)(
               v8,
               a2,
               a3,
               a4);
    }
  }
}
