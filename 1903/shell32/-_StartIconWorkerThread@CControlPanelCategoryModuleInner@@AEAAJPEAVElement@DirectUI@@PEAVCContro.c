/*
 * XREFs of ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1803F15B0
 * Callers:
 *     ?_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCControlPanelTaskEnum@@PEAW4TASKMATCH@@PEAPEAVCControlPanelLink@@@Z @ 0x1800E2560 (-_CreateSectionElement@CControlPanelCategoryModuleInner@@AEAAJPEAVCControlPanelItem@@PEAVCContro.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800AB9A0 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x1803EFB34 (--0CControlPanelIconWorkItem@@QEAA@PEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z.c)
 *     ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z @ 0x1803F0348 (-Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_StartIconWorkerThread(
        struct IUnknown **this,
        struct DirectUI::Element *a2,
        struct CControlPanelItem *a3,
        char a4)
{
  int v8; // edi
  CControlPanelIconWorkItem *v9; // rax
  void **v10; // rbx
  void *v12; // [rsp+30h] [rbp-38h] BYREF

  v8 = -2147024882;
  v9 = (CControlPanelIconWorkItem *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v9 )
    v10 = (void **)CControlPanelIconWorkItem::CControlPanelIconWorkItem(v9, a2, a3, a4);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = CControlPanelIconWorkItem::Initialize(v10, this[27]);
    if ( v8 >= 0 )
    {
      v8 = IUnknown_QueryServiceObject(
             this[27],
             &IID_IFrameManager,
             &OID_FrameTaskManager,
             &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
             &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, void **, GUID *, _QWORD))(*(_QWORD *)v12 + 24LL))(
               v12,
               v10,
               &GUID_653ceb5d_d8e8_45fb_a130_a964586c6dce,
               0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      (*((void (__fastcall **)(void **))*v10 + 2))(v10);
    }
  }
  return (unsigned int)v8;
}
