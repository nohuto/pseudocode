/*
 * XREFs of ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18030D350
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18030CF50 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindow@Internal@ShellExperienceHelpers@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIProxyModalWindo.c)
 *     ??0CAppInstanceFolder@@QEAA@XZ @ 0x18030C2F4 (--0CAppInstanceFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z @ 0x18030CDD4 (-Attach@-$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18030D61C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_18030D61C.c)
 */

__int64 __fastcall CAppInstanceFolder_CreateInstance(const _GUID *riid, void **ppv)
{
  CAppInstanceFolder *ptr; // rbx
  CAppInstanceFolder *v5; // rax
  CAppInstanceFolder *v6; // rdi
  CAppInstanceFolder *v7; // rax
  bool *v8; // r9
  int CanCastTo; // edi
  Microsoft::WRL::ComPtr<CAppInstanceFolder> spaif; // [rsp+40h] [rbp+18h] BYREF

  ptr = 0LL;
  spaif.ptr_ = 0LL;
  v5 = (CAppInstanceFolder *)operator new(0x48uLL, &std::nothrow);
  v6 = v5;
  if ( v5
    && (memset_0(v5, 0, sizeof(CAppInstanceFolder)),
        CAppInstanceFolder::CAppInstanceFolder(v6),
        Microsoft::WRL::ComPtr<CAppInstanceFolder>::Attach(&spaif, v7),
        (ptr = spaif.ptr_) != 0LL) )
  {
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *ppv = ptr;
      ptr->AddRef(ptr);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IShellFolder2,IShellFolder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::CanCastTo(
                    ptr,
                    riid,
                    ppv,
                    v8);
      if ( CanCastTo >= 0 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 8LL))(*ppv);
    }
  }
  else
  {
    CanCastTo = -2147024882;
  }
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *)ptr);
  return (unsigned int)CanCastTo;
}
