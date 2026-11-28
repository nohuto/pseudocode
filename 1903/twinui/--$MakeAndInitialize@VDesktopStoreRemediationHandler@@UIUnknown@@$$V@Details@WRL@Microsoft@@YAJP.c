/*
 * XREFs of ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18011F5B8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18011FC20 (-CreateInstance@-$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0DesktopStoreRemediationHandler@@QEAA@XZ @ 0x18011F690 (--0DesktopStoreRemediationHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011FFE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFa_ea_18011FFE0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopStoreRemediationHandler,IUnknown,>(
        IUnknown **result)
{
  DesktopStoreRemediationHandler *v2; // rax
  int v3; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification> *v4; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification> *v5; // rdi
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  void *v8; // rcx

  *result = 0LL;
  v2 = (DesktopStoreRemediationHandler *)operator new(0x18uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  DesktopStoreRemediationHandler::DesktopStoreRemediationHandler(v2);
  *result = 0LL;
  v5 = v4;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = v5;
    v5->AddRef(v5);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_ba8e2d49_2e77_4442_bf1c_34c22bedf42e) )
    {
      *result = v5;
      v8 = v5;
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_4ad1c2dd_6dcf_4003_a9f3_4fa7c330cc0b) )
      {
        v8 = &v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>;
        *result = &v5->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>;
        v3 = 0;
      }
      else
      {
        v3 = -2147467262;
        v8 = 0LL;
      }
      if ( v3 < 0 )
        goto LABEL_12;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification>::Release(v5);
  return (unsigned int)v3;
}
