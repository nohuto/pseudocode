/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z @ 0x1802423B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1801F03D0 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z @ 0x18023BF5C (--$emplace_back@V-$shared_ptr@UViewInfoAuto@@@std@@@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802414DC (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z @ 0x180246BE4 (-TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x180247F78 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x18024BEEC (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18024C108 (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rdi
  const char *v5; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct ViewInfo *v12; // rsi
  ModalExperienceManagerTelemetry *v13; // rcx
  int v14; // eax
  void *v15; // rcx
  __int64 v16; // rdi
  __int64 i; // rbx
  __int64 result; // rax
  struct ViewInfo *v19; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v20; // [rsp+40h] [rbp-38h]
  int v21[4]; // [rsp+48h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char v24; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    *(_OWORD *)v21 = 0LL;
    v22 = 0LL;
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 152);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
    *((_BYTE *)this + 328) = a2 != 0;
    if ( a2 )
    {
      v6 = (_QWORD *)**((_QWORD **)this + 25);
      while ( v6 != *((_QWORD **)this + 25) )
      {
        v7 = v6[3];
        if ( *(_QWORD *)v7 && *(_BYTE *)(v7 + 92) )
        {
          std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>((__int64)v21, v6 + 3);
          v6 = *(_QWORD **)std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
                             (char *)this + 200,
                             &v24,
                             v6);
        }
        else
        {
          v6 = (_QWORD *)*v6;
        }
      }
    }
    if ( v4 )
      LeaveCriticalSection(v4);
    v8 = *(__int64 **)v21;
    v9 = *(__int64 **)&v21[2];
    while ( v8 != v9 )
    {
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v19,
        v8);
      if ( ModalExperienceManagerTelemetry::IsEnabled(v10) )
      {
        wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
          v11,
          lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
        v12 = v19;
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
          v13,
          L"Dismissing view due to idle",
          *((_QWORD *)v19 + 4));
      }
      else
      {
        v12 = v19;
      }
      v14 = ModalWindowExperienceManager::_DismissView((ModalWindowExperienceManager *)((char *)this - 152), v12);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1187LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v14);
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      v8 += 2;
    }
    v15 = *(void **)v21;
    if ( *(_QWORD *)v21 )
    {
      v16 = *(_QWORD *)&v21[2];
      for ( i = *(_QWORD *)v21; i != v16; i += 16LL )
      {
        if ( *(_QWORD *)(i + 8) )
        {
          std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)(i + 8));
          v15 = *(void **)v21;
        }
      }
      operator delete(v15);
      *(_OWORD *)v21 = 0LL;
      v22 = 0LL;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4A8,
                           (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
                           v5);
  }
  return result;
}
