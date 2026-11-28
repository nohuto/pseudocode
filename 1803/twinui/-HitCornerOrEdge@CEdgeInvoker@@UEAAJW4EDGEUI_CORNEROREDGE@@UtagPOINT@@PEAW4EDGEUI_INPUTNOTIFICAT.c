/*
 * XREFs of ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x180013E20
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x180012DF0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x180013110 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x180013FDC (-_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::HitCornerOrEdge(
        __int64 a1,
        __int64 a2,
        struct IImmersiveMonitor *a3,
        _DWORD *a4,
        int a5)
{
  IUnknown **v5; // rdi
  struct IUnknown *v8; // rdx
  int updated; // esi
  __int64 v10; // r8
  bool v11; // zf
  IUnknown *v12; // rax
  __int64 (__fastcall *v13)(__int64, struct IUnknown *, struct IImmersiveMonitor *, int); // rax
  int v14; // eax
  __int64 (__fastcall *v15)(IUnknown **, struct tagPOINT, char); // rax
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (IUnknown **)(a1 - 32);
  *a4 = (a5 != 0) + 2;
  updated = CEdgeInvoker::_UpdateMonitorState((CEdgeInvoker *)(a1 - 32));
  if ( updated < 0 )
  {
    v17 = 74LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)updated,
      v18);
    return (unsigned int)updated;
  }
  v11 = a5 == 0;
  if ( !a5 )
    goto LABEL_8;
  if ( !*(_BYTE *)(a1 + 41) )
  {
    v12 = *v5;
    *(_BYTE *)(a1 + 77) = 1;
    LOBYTE(v8) = 1;
    v13 = (__int64 (__fastcall *)(__int64, struct IUnknown *, struct IImmersiveMonitor *, int))v12[7].__vftable;
    v14 = v13 == CTaskbarInvoker::v_Invoke
        ? CTaskbarInvoker::v_Invoke((__int64)v5, v8, a3, 16)
        : v13((__int64)v5, v8, a3, 16);
    updated = v14;
    if ( v14 < 0 )
    {
      v17 = 81LL;
      goto LABEL_14;
    }
  }
  v11 = a5 == 0;
LABEL_8:
  LOBYTE(v10) = !v11;
  v15 = (__int64 (__fastcall *)(IUnknown **, struct tagPOINT, char))(*v5)[9].__vftable;
  if ( v15 == CTaskbarInvoker::v_HitCornerOrEdge )
    return CTaskbarInvoker::v_HitCornerOrEdge(v5, (struct tagPOINT)a3, v10);
  else
    return ((__int64 (__fastcall *)(IUnknown **, struct IImmersiveMonitor *, __int64))v15)(v5, a3, v10);
}
