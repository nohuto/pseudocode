/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D9DC
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x18017BD00 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002C820 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x18017C5B8 (--0DragViewEventSource@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E28E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 */

__int64 __fastcall DragViewEventSource_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewEventSource *v3; // rbx
  DragViewEventSource *v4; // rax
  DragViewEventSource *v5; // rdi
  int CanCastTo; // edi
  __int64 v7; // rdx
  const GUID *v8; // rcx
  const GUID *v9; // r9
  const GUID *v10; // rcx
  const struct _GUID *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  v4 = (DragViewEventSource *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v3 = DragViewEventSource::DragViewEventSource(v4);
    v5 = v3;
  }
  if ( !v5 )
  {
    CanCastTo = -2147024882;
    v7 = 764LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_18;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v5;
    (*(void (__fastcall **)(DragViewEventSource *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  else
  {
    if ( InlineIsEqualGUID(v8, v9)
      || (v5 = (DragViewEventSource *)((char *)v5 + 8),
          InlineIsEqualGUID(v10, &GUID_e86f28a0_42a8_43c7_af4a_ba1d3cc77cc4)) )
    {
      *a2 = v5;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewEventSource *)((char *)v5 + 8), v11, a2);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo < 0 )
      {
        v7 = 765LL;
        goto LABEL_16;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  CanCastTo = 0;
LABEL_18:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)CanCastTo;
}
