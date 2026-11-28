/*
 * XREFs of ??$MakeAndInitialize@VCApplicationPreLaunch@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18003BC64
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003BBF0 (-CreateInstance@-$SimpleClassFactory@VCApplicationPreLaunch@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnkno.c)
 * Callees:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003BCF8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 *     ??0CApplicationPreLaunch@@QEAA@XZ @ 0x18003BDAC (--0CApplicationPreLaunch@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationPreLaunch,IUnknown,>(IUnknown **result)
{
  CApplicationPreLaunch *v2; // rax
  CApplicationPreLaunch *v3; // rax
  CApplicationPreLaunch *v4; // rbx
  int v5; // edi

  *result = 0LL;
  v2 = (CApplicationPreLaunch *)operator new(0xC8uLL, &std::nothrow);
  if ( v2 )
  {
    CApplicationPreLaunch::CApplicationPreLaunch(v2);
    v4 = v3;
    v5 = CApplicationPreLaunch::RuntimeClassInitialize(v3);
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
