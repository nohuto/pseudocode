/*
 * XREFs of ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275D5C
 * Callers:
 *     ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802775E4 (-_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___ @ 0x180255A74 (wil--ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb___.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180256828 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ @ 0x180258060 (--1ViewCreatedActivity@NotesManagerTelemetry@@QEAA@XZ.c)
 *     _anonymous_namespace_::SetOwnerForFrameWrapper @ 0x18025E12C (_anonymous_namespace_--SetOwnerForFrameWrapper.c)
 *     ?StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ @ 0x1802619E8 (-StartActivity@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x180266DD8 (-Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z.c)
 *     ?_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z @ 0x180273DB0 (-_GetFrameWrapper@NotesManager@@AEAAJAEBUtagRECT@@_NPEAPEAUIApplicationFrameWrapper@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802747C8 (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027A9D4 (-_ShowViewAsync@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 *     ?_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18027ABE4 (-_StartDisableActivationTimeoutTimer@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shel.c)
 */

// Hidden C++ exception states: #wind=4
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
  v3 = (RTL_SRWLOCK *)((char *)this + 336);
  v14 = (NotesManager *)((char *)this + 336);
  AcquireSRWLockShared((PSRWLOCK)this + 42);
  v4 = *((_QWORD *)this + 45);
  for ( i = *((_QWORD *)this + 44);
        i != v4 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)(*(_QWORD *)i + 24LL), v15[0]);
        i += 16LL )
  {
    ;
  }
  v6 = *((_QWORD *)this + 45);
  v7 = *((_QWORD *)this + 44);
  if ( v3 )
    ReleaseSRWLockShared(v3);
  if ( i == v6 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)"ViewCreatedActivity");
    v19[0] = &NotesManagerTelemetry::ViewCreatedActivity::`vftable';
    NotesManagerTelemetry::ViewCreatedActivity::StartActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
    v14 = 0LL;
    si128 = (struct tagRECT)_mm_load_si128((const __m128i *)&_xmm);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    FrameWrapper = NotesManager::_GetFrameWrapper(this, &si128, v7 == v6, &v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3205LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)FrameWrapper);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
      return v9;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *, struct IUnknown *))(*(_QWORD *)v14 + 104LL))(
                     v14,
                     v15[0]);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3207LL;
      goto LABEL_18;
    }
    FrameWrapper = (*(__int64 (__fastcall **)(struct IApplicationFrameWrapper *))(*(_QWORD *)v14 + 96LL))(v14);
    v9 = FrameWrapper;
    if ( FrameWrapper < 0 )
    {
      v10 = 3208LL;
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
      v10 = 3222LL;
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
      v10 = 3226LL;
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
          3238LL,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)started);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    NotesManagerTelemetry::ViewCreatedActivity::~ViewCreatedActivity((NotesManagerTelemetry::ViewCreatedActivity *)v19);
  }
  return NotesManager::_ShowViewAsync(this, v15[0]);
}
