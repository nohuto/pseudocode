/*
 * XREFs of ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIConflictInterrupt@@$$QEAPEAU3@@Z @ 0x1803E7E3C
 * Callers:
 *     SHCreateByValueOperationInterrupt @ 0x1803EF6E4 (SHCreateByValueOperationInterrupt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollectionSink@@@Z @ 0x1801E3FC4 (-Attach@-$ComPtr@VCObservableItemCollectionSink@@@WRL@Microsoft@@QEAAXPEAVCObservableItemCollect.c)
 *     ??0CByValueSingleConflictInterrupt@@QEAA@XZ @ 0x1803E82E4 (--0CByValueSingleConflictInterrupt@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1803EAE50 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CByValueSingleConflictInterrupt,IConflictInterrupt,IConflictInterrupt *>(
        _QWORD *a1,
        struct IConflictInterrupt **a2)
{
  CByValueSingleConflictInterrupt *v4; // rax
  int v5; // edi
  CByValueSingleConflictInterrupt *v6; // rax
  struct IConflictInterrupt *v7; // rdx
  CByValueSingleConflictInterrupt *v8; // rbx
  CByValueSingleConflictInterrupt *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v4 = (CByValueSingleConflictInterrupt *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(v4);
    v10 = 0LL;
    Microsoft::WRL::ComPtr<CObservableItemCollectionSink>::Attach((__int64 *)&v10, (__int64)v6);
    v11 = 0LL;
    v7 = *a2;
    v8 = v10;
    v5 = CByValueSingleConflictInterrupt::RuntimeClassInitialize(v10, v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(CByValueSingleConflictInterrupt *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_6faf1156_8855_47b5_bdc8_4555d13c095f,
             a1);
    if ( v8 )
      (*(void (__fastcall **)(CByValueSingleConflictInterrupt *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
