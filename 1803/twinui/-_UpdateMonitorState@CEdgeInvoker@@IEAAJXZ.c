/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180013FDC
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180013E20 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x1803B7060 (-StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CEB0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x18002CFF0 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  struct tagRECT *v4; // rdx
  int (*v5)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int DisplayRect; // eax
  struct tagRECT *v7; // rdx
  int (*v8)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  IUnknown *v10; // rcx
  HRESULT v11; // eax
  bool v12; // al
  void *v13; // rcx
  void *v14; // rcx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v20; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF
  void *v22; // [rsp+50h] [rbp+30h] BYREF

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(
         this[2],
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v16 = (unsigned int)v2;
    v17 = 196LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)v16,
      savedregs);
    goto LABEL_15;
  }
  v4 = (struct tagRECT *)((char *)this + 76);
  v5 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 72LL);
  if ( v5 == CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)ppvOut, v4);
  else
    DisplayRect = ((__int64 (__fastcall *)(void *, struct tagRECT *))v5)(ppvOut, v4);
  v3 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v17 = 197LL;
LABEL_24:
    v16 = v3;
    goto LABEL_25;
  }
  v7 = (struct tagRECT *)((char *)this + 92);
  v8 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 88LL);
  if ( v8 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)ppvOut, v7);
  else
    WorkArea = ((__int64 (__fastcall *)(void *, struct tagRECT *))v8)(ppvOut, v7);
  v3 = WorkArea;
  if ( WorkArea < 0 )
  {
    v17 = 198LL;
    goto LABEL_24;
  }
  v10 = this[2];
  v22 = 0LL;
  v11 = IUnknown_QueryService(
          v10,
          (const GUID *const)&SID_FullScreenManager,
          &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
          &v22);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)v11,
      savedregs);
  }
  else
  {
    v12 = (*(int (__fastcall **)(void *, void *, int *))(*(_QWORD *)v22 + 24LL))(v22, ppvOut, &v20) >= 0 && v20;
    *((_BYTE *)this + 108) = v12;
    v3 = 0;
  }
  v13 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
LABEL_15:
  v14 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v3;
}
