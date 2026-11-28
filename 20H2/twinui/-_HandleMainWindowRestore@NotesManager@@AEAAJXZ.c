/*
 * XREFs of ?_HandleMainWindowRestore@NotesManager@@AEAAJXZ @ 0x1802CC3BC
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802CC264 (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180053D8C (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009BB8C (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x180135404 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802AC7F4 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802B0F38 (--1HandleMainWindowRestore@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802B8B20 (-StartActivity@HandleMainWindowRestore@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_HandleMainWindowRestore(NotesManager *this)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ebx
  __int64 i; // rbx
  __int64 v6; // rdi
  int v7; // eax
  int v9[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-D0h]
  RTL_SRWLOCK *v11[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v12[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v11[2] = (RTL_SRWLOCK *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"HandleMainWindowRestore");
  v12[0] = &NotesManagerTraceLogging::HandleMainWindowRestore::`vftable';
  NotesManagerTraceLogging::HandleMainWindowRestore::StartActivity((NotesManagerTraceLogging::HandleMainWindowRestore *)v12);
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  v11[0] = (RTL_SRWLOCK *)this;
  v11[1] = (RTL_SRWLOCK *)v9;
  v2 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v11);
  v4 = v2;
  if ( v2 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)this + 60, 1);
    v6 = *(_QWORD *)&v9[2];
    for ( i = *(_QWORD *)v9; i != v6; i += 16LL )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 128LL))(
             *(_QWORD *)(*(_QWORD *)i + 32LL),
             0LL);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1825,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v7);
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12, v3);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181F,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)v9);
  NotesManagerTraceLogging::HandleMainWindowRestore::~HandleMainWindowRestore((NotesManagerTraceLogging::HandleMainWindowRestore *)v12);
  return v4;
}
