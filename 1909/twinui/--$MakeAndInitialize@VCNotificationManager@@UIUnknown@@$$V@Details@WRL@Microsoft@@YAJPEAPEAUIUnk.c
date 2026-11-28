/*
 * XREFs of ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005ABD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005AB60 (-CreateInstance@-$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x18005AC68 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ??0CNotificationManager@@QEAA@XZ @ 0x18005AF10 (--0CNotificationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationManager,IUnknown,>(_QWORD *a1)
{
  CNotificationManager *v2; // rax
  CNotificationManager *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (CNotificationManager *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CNotificationManager::CNotificationManager(v2);
    v4 = CNotificationManager::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CNotificationManager *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CNotificationManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
