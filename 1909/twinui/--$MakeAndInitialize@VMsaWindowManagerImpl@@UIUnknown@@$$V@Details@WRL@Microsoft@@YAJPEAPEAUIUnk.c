/*
 * XREFs of ??$MakeAndInitialize@VMsaWindowManagerImpl@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007EE14
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007EDA0 (-CreateInstance@-$SimpleClassFactory@VMsaWindowManagerImpl@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@MsaWindowManagerImpl@@QEAAJXZ @ 0x18007EEC0 (-RuntimeClassInitialize@MsaWindowManagerImpl@@QEAAJXZ.c)
 *     ??0MsaWindowManagerImpl@@QEAA@XZ @ 0x18007EF28 (--0MsaWindowManagerImpl@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MsaWindowManagerImpl,IUnknown,>(_QWORD *a1)
{
  MsaWindowManagerImpl *v2; // rax
  MsaWindowManagerImpl *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (MsaWindowManagerImpl *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = MsaWindowManagerImpl::MsaWindowManagerImpl(v2);
    v4 = MsaWindowManagerImpl::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(MsaWindowManagerImpl *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(MsaWindowManagerImpl *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
