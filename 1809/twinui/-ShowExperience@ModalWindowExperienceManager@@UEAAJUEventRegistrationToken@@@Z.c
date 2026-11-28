/*
 * XREFs of ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802B1FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180041CF0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18007B848 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802AFD60 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x1802B4460 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1802B5F20 (-_FindViewInfoByToken@ModalWindowExperienceManager@@AEAAJAEBUEventRegistrationToken@@AEAV-$share.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802B7838 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrat.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x1802B8B18 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::ShowExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  __int64 v4; // rcx
  ModalExperienceManagerTelemetry *v5; // rcx
  ModalWindowExperienceManager *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // rdi
  int ViewInfoByToken; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  const struct ViewInfo *v13; // rbx
  int v14; // eax
  std::_Ref_count_base *v16[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 value; // [rsp+58h] [rbp+10h] BYREF

  value = a2.value;
  if ( ModalExperienceManagerTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v4,
      (void (__cdecl *)())lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v5, L"Showing experience", a2.value);
  }
  v6 = (ModalWindowExperienceManager *)((char *)this - 120);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 120),
         a2) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 38) + 104LL))(
           *((_QWORD *)this + 38),
           a2.value);
    v8 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F7,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    return v8;
  }
  *(_OWORD *)v16 = 0LL;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 184);
  EnterCriticalSection(v9);
  ViewInfoByToken = ModalWindowExperienceManager::_FindViewInfoByToken(v6, &value, v16);
  v8 = ViewInfoByToken;
  if ( ViewInfoByToken < 0 )
  {
    v11 = (unsigned int)ViewInfoByToken;
    v12 = 1021LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v11);
    goto LABEL_15;
  }
  v13 = v16[0];
  if ( !*((_BYTE *)v16[0] + 81) )
  {
    v8 = -2147418113;
    v11 = 2147549183LL;
    v12 = 1022LL;
    goto LABEL_10;
  }
  if ( *((int *)v16[0] + 21) >= 2 )
  {
    if ( *((_DWORD *)v16[0] + 21) != 3 )
    {
      *((_DWORD *)v16[0] + 21) = 3;
      if ( v9 )
        LeaveCriticalSection(v9);
      v14 = ModalWindowExperienceManager::_ShowView(v6, v13);
      v8 = v14;
      if ( v14 >= 0 )
        v8 = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x40C,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      goto LABEL_22;
    }
  }
  else
  {
    *((_DWORD *)v16[0] + 21) = 1;
  }
  v8 = 0;
LABEL_15:
  if ( v9 )
    LeaveCriticalSection(v9);
LABEL_22:
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  return v8;
}
