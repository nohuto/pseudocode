/*
 * XREFs of ??$MakeAndInitialize@VCEnumerateEntries@@V1@AEAPEAEAEAK@Details@WRL@Microsoft@@YAJPEAPEAVCEnumerateEntries@@AEAPEAEAEAK@Z @ 0x18018C2D0
 * Callers:
 *     ?CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z @ 0x18018C52C (-CreateEnumerateEntriesInstance@KnownGameList@@YAJPEAPEAUIEnumerateEntries@1@PEAEK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CEnumerateEntries@@QEAA@XZ @ 0x18018C448 (--0CEnumerateEntries@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CEnumerateEntries,CEnumerateEntries,unsigned char * &,unsigned long &>(
        CEnumerateEntries **result,
        unsigned __int8 **<args_0>,
        unsigned int *<args_1>)
{
  unsigned int v3; // edi
  CEnumerateEntries *v7; // rax
  CEnumerateEntries *v8; // rax
  CEnumerateEntries *v9; // rbx
  unsigned int v10; // edx

  v3 = 0;
  *result = 0LL;
  v7 = (CEnumerateEntries *)operator new(0x20uLL, &std::nothrow);
  if ( v7 )
  {
    CEnumerateEntries::CEnumerateEntries(v7);
    v9 = v8;
    v10 = *<args_1>;
    v8->_pCurEntryData = *<args_0>;
    v8->_remainingEntriesData = v10;
    v8->AddRef(v8);
    *result = v9;
    v9->Release(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
