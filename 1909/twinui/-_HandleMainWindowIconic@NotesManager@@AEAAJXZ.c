/*
 * XREFs of ?_HandleMainWindowIconic@NotesManager@@AEAAJXZ @ 0x1802FC5C4
 * Callers:
 *     ?_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ @ 0x1802FC72C (-_HandleMainWindowPositionChanged@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001C068 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180048594 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1?$vector@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAA@XZ @ 0x180133A80 (--1-$vector@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIElem.c)
 *     wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___ @ 0x1802DB788 (wil--ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___.c)
 *     ??1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DCD0C (--1HandleMainWindowIconic@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleMainWindowIconic@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E4920 (-StartActivity@HandleMainWindowIconic@NotesManagerTraceLogging@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_HandleMainWindowIconic(NotesManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 i; // rbx
  __int64 v5; // rdi
  int v6; // eax
  int v8[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-D0h]
  RTL_SRWLOCK *v10[3]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v11[40]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  v10[2] = (RTL_SRWLOCK *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v11,
    (__int64)"HandleMainWindowIconic");
  v11[0] = &NotesManagerTraceLogging::HandleMainWindowIconic::`vftable';
  NotesManagerTraceLogging::HandleMainWindowIconic::StartActivity((NotesManagerTraceLogging::HandleMainWindowIconic *)v11);
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  v10[0] = (RTL_SRWLOCK *)this;
  v10[1] = (RTL_SRWLOCK *)v8;
  v2 = wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a___(v10);
  v3 = v2;
  if ( v2 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)this + 60, 0);
    v5 = *(_QWORD *)&v8[2];
    for ( i = *(_QWORD *)v8; i != v5; i += 16LL )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)i + 32LL) + 128LL))(
             *(_QWORD *)(*(_QWORD *)i + 32LL),
             2LL);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x17F5,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v6);
    }
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v11);
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17EF,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  std::vector<std::shared_ptr<IUIElementSnapshot const>>::~vector<std::shared_ptr<IUIElementSnapshot const>>((__int64)v8);
  NotesManagerTraceLogging::HandleMainWindowIconic::~HandleMainWindowIconic((NotesManagerTraceLogging::HandleMainWindowIconic *)v11);
  return v3;
}
