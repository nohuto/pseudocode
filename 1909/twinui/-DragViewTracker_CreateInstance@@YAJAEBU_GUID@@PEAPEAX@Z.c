/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18005C680
 * Callers:
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x18005B210 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005C170 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180028920 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0DragViewTracker@@QEAA@XZ @ 0x18005C748 (--0DragViewTracker@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewTracker *v3; // rax
  DragViewTracker *v4; // rdi
  DragViewTracker *v5; // rbx
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const struct _GUID *v8; // rdx
  int CanCastTo; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (DragViewTracker *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x50uLL);
    v4 = DragViewTracker::DragViewTracker(v5);
  }
  if ( !v4 )
  {
    CanCastTo = -2147024882;
    v11 = 212LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_8;
  }
  *a2 = 0LL;
  if ( !InlineIsEqualGUID(&GUID_924cae84_12c0_4f00_9ed6_9ec910300e96, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *a2 = v4;
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewTracker *)((char *)v4 + 8), v8, a2);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo >= 0 )
      goto LABEL_7;
    v11 = 213LL;
    goto LABEL_16;
  }
  *a2 = v4;
  (*(void (__fastcall **)(DragViewTracker *))(*(_QWORD *)v4 + 8LL))(v4);
  CanCastTo = 0;
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)CanCastTo;
}
