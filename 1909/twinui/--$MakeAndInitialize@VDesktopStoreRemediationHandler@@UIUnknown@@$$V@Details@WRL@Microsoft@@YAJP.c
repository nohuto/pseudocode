/*
 * XREFs of ??$MakeAndInitialize@VDesktopStoreRemediationHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1801203D8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180120A50 (-CreateInstance@-$SimpleClassFactory@VDesktopStoreRemediationHandler@@$0A@@WRL@Microsoft@@UEAAJP.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800272B0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800865E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFacadeWindow@@U.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0DesktopStoreRemediationHandler@@QEAA@XZ @ 0x1801204B0 (--0DesktopStoreRemediationHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DesktopStoreRemediationHandler,IUnknown,>(__int64 *a1)
{
  DesktopStoreRemediationHandler *v2; // rax
  int v3; // ebx
  DesktopStoreRemediationHandler *v4; // rax
  __int64 v5; // rdi
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  __int64 v8; // rcx
  volatile int *v9; // rdx

  *a1 = 0LL;
  v2 = (DesktopStoreRemediationHandler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = DesktopStoreRemediationHandler::DesktopStoreRemediationHandler(v2);
  *a1 = 0LL;
  v5 = (__int64)v4;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v3 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_ba8e2d49_2e77_4442_bf1c_34c22bedf42e) )
    {
      *a1 = v5;
      v8 = v5;
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v7, &GUID_4ad1c2dd_6dcf_4003_a9f3_4fa7c330cc0b) )
      {
        v8 = v5 + 8;
        *a1 = v5 + 8;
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
LABEL_12:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFacadeWindow,IImmersiveMonitorNotification>::Release(
      v5,
      v9);
  return (unsigned int)v3;
}
