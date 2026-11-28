/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180015154
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180014FC0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x18001536C (--0DragViewEventSource@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180077800 (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DragViewEventSource_CreateInstance(const _GUID *ppv, void **riid)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *v3; // rbx
  DragViewEventSource *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase> *v5; // rax
  const _GUID *v6; // rcx
  const _GUID *v7; // r9
  const _GUID *v8; // rcx
  __int64 v9; // r8
  const _GUID *v10; // r9
  HRESULT CanCastTo; // edi
  unsigned int v13; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0LL;
  v4 = (DragViewEventSource *)operator new(0x60uLL, &std::nothrow);
  if ( v4 && (DragViewEventSource::DragViewEventSource(v4), (v3 = v5) != 0LL) )
  {
    *riid = 0LL;
    if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *riid = v3;
      v3->AddRef(v3);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *riid = v3;
      goto LABEL_7;
    }
    if ( InlineIsEqualGUID(v8, &GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd) )
    {
      *riid = (void *)v9;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*riid + 8LL))(*riid);
LABEL_8:
      CanCastTo = 0;
      goto LABEL_9;
    }
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v9 + 8), v10, riid);
    if ( CanCastTo == -2147467262 )
      CanCastTo = -2147467262;
    if ( CanCastTo >= 0 )
      goto LABEL_7;
    v13 = 783;
  }
  else
  {
    CanCastTo = -2147024882;
    v13 = 782;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", CanCastTo);
LABEL_9:
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v3);
  return (unsigned int)CanCastTo;
}
