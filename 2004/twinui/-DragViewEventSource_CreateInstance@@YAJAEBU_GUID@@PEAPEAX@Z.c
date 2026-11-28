/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18001E194
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001E000 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x18001E3DC (--0DragViewEventSource@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002FD20 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180094F80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewEventSource *v3; // rbx
  DragViewEventSource *v4; // rax
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  __int64 v8; // r8
  const struct _GUID *v9; // r9
  int CanCastTo; // edi
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  v4 = (DragViewEventSource *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v3 = DragViewEventSource::DragViewEventSource(v4)) != 0LL )
  {
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a2 = v3;
      (*(void (__fastcall **)(DragViewEventSource *))(*(_QWORD *)v3 + 8LL))(v3);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v5, v6) )
    {
      *a2 = v3;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v7, &GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd) )
    {
      *a2 = (void *)v8;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_8:
      CanCastTo = 0;
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v8 + 8), v9, a2);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo >= 0 )
      goto LABEL_7;
    v12 = 783LL;
  }
  else
  {
    CanCastTo = -2147024882;
    v12 = 782LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)CanCastTo,
    v13);
LABEL_9:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)CanCastTo;
}
