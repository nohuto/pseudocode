/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18001DF60
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001DA20 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x18001E280 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 * Callees:
 *     ??0DragViewTracker@@QEAA@XZ @ 0x18001E028 (--0DragViewTracker@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800307B0 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C520 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewTracker *v3; // rax
  DragViewTracker *v4; // rbx
  DragViewTracker *v5; // rdi
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const struct _GUID *v8; // rdx
  unsigned int CanCastTo; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (DragViewTracker *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( !v3 || (memset_0(v3, 0, 0x50uLL), (v5 = DragViewTracker::DragViewTracker(v4)) == 0LL) )
  {
    CanCastTo = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (unsigned int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x8007000ELL,
      v11);
    return CanCastTo;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_924cae84_12c0_4f00_9ed6_9ec910300e96, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v5;
    (*(void (__fastcall **)(DragViewTracker *))(*(_QWORD *)v5 + 8LL))(v5);
    CanCastTo = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v6, v7) )
  {
    *a2 = v5;
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewTracker *)((char *)v5 + 8), v8, a2);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( (CanCastTo & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD5,
        (unsigned int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
        (const char *)CanCastTo,
        v11);
      goto LABEL_7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_7:
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v5);
  return CanCastTo;
}
