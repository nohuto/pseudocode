/*
 * XREFs of ??$MakeAndInitialize@VCNotificationManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800126B4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180012640 (-CreateInstance@-$SimpleClassFactory@VCNotificationManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ?RuntimeClassInitialize@CNotificationManager@@QEAAJXZ @ 0x180012748 (-RuntimeClassInitialize@CNotificationManager@@QEAAJXZ.c)
 *     ??0CNotificationManager@@QEAA@XZ @ 0x18008AA18 (--0CNotificationManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationManager,IUnknown,>(IUnknown **result)
{
  CNotificationManager *v2; // rax
  CNotificationManager *v3; // rax
  CNotificationManager *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CNotificationManager *)operator new(0xB0uLL, &std::nothrow);
  if ( v2 )
  {
    CNotificationManager::CNotificationManager(v2);
    v4 = v3;
    v5 = CNotificationManager::RuntimeClassInitialize(v3);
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
