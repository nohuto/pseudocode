/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803B2650
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B3530 (-CreateInstance@-$SimpleClassFactory@VCByValueSingleConflictInterrupt@@$0A@@WRL@Microsoft@@UEAAJ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z @ 0x1801C1A04 (-Attach@-$ComPtr@VCStorageProviderInfo@@@WRL@Microsoft@@QEAAXPEAVCStorageProviderInfo@@@Z.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1803B2A18 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IUnknown,>(_QWORD *a1)
{
  CByValueSingleConflictInterrupt *v2; // rax
  unsigned int v3; // edi
  CByValueSingleConflictInterrupt *v4; // rax
  __int64 v5; // rbx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CByValueSingleConflictInterrupt *)operator new((DirectUI *)0x90, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(v2);
    v7 = 0LL;
    Microsoft::WRL::ComPtr<CStorageProviderInfo>::Attach((__int64 *)&v7, (__int64)v4);
    v5 = (__int64)v7;
    v3 = (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
