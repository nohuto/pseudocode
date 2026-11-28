/*
 * XREFs of ?OnItemsLoaded@CControlPanelCategoryModuleInner@@QEAAX_NPEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800E007C
 * Callers:
 *     ?Dispatch@CControlPanelDataWorkItem@@UEAAJXZ @ 0x1800E0030 (-Dispatch@CControlPanelDataWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009ECC4 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800DCEE8 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPanelAppletList@@PEAVCControlPanelCategoryList@@PEAVCControlPanelTasks@@_NPEAUIUnknown@@PEAUIShellFolder2@@PEAUIEnumIDList@@@Z @ 0x1800DFED0 (-Initialize@CControlPanelDataWorkItem@@QEAAJPEAVCControlPanelCategoryModuleInner@@PEAVCControlPa.c)
 *     ??0CControlPanelDataWorkItem@@QEAA@XZ @ 0x1800E02EC (--0CControlPanelDataWorkItem@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CControlPanelCategoryModuleInner::OnItemsLoaded(
        CControlPanelCategoryModuleInner *this,
        char a2,
        struct IShellFolder2 *a3,
        struct IEnumIDList *a4)
{
  CControlPanelDataWorkItem *v7; // rax
  CControlPanelDataWorkItem *v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  void *v14; // [rsp+50h] [rbp-38h] BYREF
  OPERATION_END_PARAMETERS OperationEndParams; // [rsp+58h] [rbp-30h] BYREF

  if ( a2 )
  {
    if ( !*((_BYTE *)this + 352) || *((_BYTE *)this + 297) )
      CControlPanelCategoryModuleInner::_AddElements(this);
  }
  else
  {
    *((_BYTE *)this + 296) = 1;
    CControlPanelCategoryModuleInner::_AddElements(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    v7 = (CControlPanelDataWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x88);
    if ( v7 )
      v8 = CControlPanelDataWorkItem::CControlPanelDataWorkItem(v7);
    else
      v8 = 0LL;
    *((_QWORD *)this + 38) = v8;
    if ( v8 )
      v9 = CControlPanelDataWorkItem::Initialize(
             v8,
             this,
             *((struct CControlPanelAppletList **)this + 34),
             *((struct CControlPanelCategoryList **)this + 35),
             *((struct CControlPanelTasks **)this + 36),
             0,
             *((IUnknown **)this + 27),
             a3,
             a4);
    else
      v9 = -2147024882;
    ((void (__fastcall *)(struct IEnumIDList *))a4->lpVtbl->Release)(a4);
    if ( v9 >= 0
      && (int)IUnknown_QueryServiceObject(
                *((struct IUnknown **)this + 27),
                &IID_IFrameManager,
                &OID_FrameTaskManager,
                &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                &v14) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, GUID *, __int64))(*(_QWORD *)v14 + 24LL))(
        v14,
        *((_QWORD *)this + 38),
        &GUID_4ca58c83_301b_427c_9aee_296a04cd1066,
        1LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
    {
      McTemplateU0(v10, (__int64)&Shell32_PerfTrack_ControlPanel_HomePage_Init_Stop, v11);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
        McTemplateU0(v12, (__int64)&PerfTrack_StartMenu_ControlPanel_Stop, v13);
    }
    *(_QWORD *)&OperationEndParams.OperationId = 245LL;
    OperationEndParams.Version = 1;
    OperationEnd(&OperationEndParams);
  }
}
