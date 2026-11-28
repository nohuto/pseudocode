/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FCFB0
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FE8CC (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x18000AD64 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x1802DB83C (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802DC510 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x1802DD7A8 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x1802E35B8 (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802E76BC (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802ECF74 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x1802FAF2C (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180301CB0 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180301E48 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_HandleViewCreated(NotesManager *this, struct IUnknown *a2)
{
  RTL_SRWLOCK *v3; // rbx
  __int64 v4; // rdi
  __int64 i; // r15
  __int64 v6; // r12
  __int64 v7; // rdi
  int FrameWrapper; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int ViewCount; // eax
  int started; // eax
  struct IApplicationFrameWrapper *v14; // [rsp+28h] [rbp-E0h] BYREF
  struct IUnknown *v15[2]; // [rsp+30h] [rbp-D8h] BYREF
  struct tagRECT si128; // [rsp+48h] [rbp-C0h] BYREF
  struct IApplicationFrameWrapper **v17; // [rsp+58h] [rbp-B0h]
  __int64 v18; // [rsp+60h] [rbp-A8h]
  _QWORD v19[40]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v15[1] = (struct IUnknown *)-2LL;
  v15[0] = a2;
  v3 = (RTL_SRWLOCK *)((char *)this + 344);
  v14 = (NotesManager *)((char *)this + 344);
  AcquireSRWLockShared((PSRWLOCK)this + 43);
  v4 = *((_QWORD *)this + 46);
  for ( i = *((_QWORD *)this + 45);
        i != v4 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)i + 24LL), v15[0]);
        i += 16LL )
  {
    ;
  }
  v6 = *((_QWORD *)this + 46);
  v7 = *((_QWORD *)this + 45);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( i == v6 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)"ViewCreatedActivity");
    v19[0] = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
    v14 = 0LL;
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    FrameWrapper = NotesManager::_GetFrameWrapper(this, &si128, v7 == v6, &v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3558LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)FrameWrapper);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
      return v9;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IUnknown *))(*(_QWORD *)v14 + 104LL))(
                     v14,
                     v15[0]);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3560LL;
      goto LABEL_18;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v14 + 96LL))(v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3561LL;
      goto LABEL_18;
    }
    *(_QWORD *)&si128.left = this;
    *(_QWORD *)&si128.right = v15;
    v17 = &v14;
    LOBYTE(v18) = v7 == v6;
    FrameWrapper = wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___((__int64)&si128);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3575LL;
      goto LABEL_18;
    }
    ViewCount = NotesManager::_GetViewCount((RTL_SRWLOCK *)this);
    NotesManagerTelemetry::ViewCreatedActivity::Stop(
      (NotesManagerTelemetry::ViewCreatedActivity *)v19,
      ViewCount - 1,
      *((_BYTE *)this + 256));
    FrameWrapper = anonymous_namespace_::SetOwnerForFrameWrapper(&v14, *((HWND *)this + 26));
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3579LL;
      goto LABEL_18;
    }
    if ( v7 == v6 )
    {
      started = NotesManager::_StartDisableActivationTimeoutTimer(
                  this,
                  (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v15[0]);
      if ( started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE07,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
  }
  return NotesManager::_ShowViewAsync(this, v15[0]);
}
