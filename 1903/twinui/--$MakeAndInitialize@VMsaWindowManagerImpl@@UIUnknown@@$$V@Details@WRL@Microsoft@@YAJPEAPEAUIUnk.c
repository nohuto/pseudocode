/*
 * XREFs of ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800264C4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180026450 (-CreateInstance@-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@MsaWindowManagerImpl@@QEAAJXZ @ 0x180026570 (-RuntimeClassInitialize@MsaWindowManagerImpl@@QEAAJXZ.c)
 *     ??0MsaWindowManagerImpl@@QEAA@XZ @ 0x1800267B0 (--0MsaWindowManagerImpl@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MsaWindowManagerImpl,IUnknown,>(IUnknown **result)
{
  MsaWindowManagerImpl *v2; // rax
  MsaWindowManagerImpl *v3; // rax
  MsaWindowManagerImpl *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (MsaWindowManagerImpl *)operator new(0xE8uLL, &std::nothrow);
  if ( v2 )
  {
    MsaWindowManagerImpl::MsaWindowManagerImpl(v2);
    v4 = v3;
    v5 = MsaWindowManagerImpl::RuntimeClassInitialize(v3);
    if ( v5 >= 0 )
      v5 = v4->QueryInterface(v4, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    if ( v4 )
      v4->Release(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
