/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800154D0
 * Callers:
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x180012D80 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180014FC0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0DragViewTracker@@QEAA@XZ @ 0x180015598 (--0DragViewTracker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800483C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(const _GUID *ppv, void **riid)
{
  DragViewTracker *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase> *v4; // rdi
  DragViewTracker *v5; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase> *v6; // rax
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rdx
  HRESULT CanCastTo; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *riid = 0LL;
  v3 = (DragViewTracker *)operator new(0x50uLL, &std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, sizeof(DragViewTracker));
    DragViewTracker::DragViewTracker(v5);
    v4 = v6;
  }
  if ( !v4 )
  {
    CanCastTo = -2147024882;
    v12 = 212;
LABEL_16:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", CanCastTo);
    goto LABEL_8;
  }
  *riid = 0LL;
  if ( !InlineIsEqualGUID(&GUID_924cae84_12c0_4f00_9ed6_9ec910300e96, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v7, v8) )
    {
      *riid = v4;
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(
                  &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase> >,
                  v9,
                  riid);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo >= 0 )
      goto LABEL_7;
    v12 = 213;
    goto LABEL_16;
  }
  *riid = v4;
  v4->AddRef(v4);
  CanCastTo = 0;
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}
