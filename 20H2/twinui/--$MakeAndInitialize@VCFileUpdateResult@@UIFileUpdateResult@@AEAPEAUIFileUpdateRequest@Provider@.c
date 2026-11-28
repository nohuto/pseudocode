/*
 * XREFs of ??$MakeAndInitialize@VCFileUpdateResult@@UIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUIFileUpdateResult@@AEAPEAUIFileUpdateRequest@Provider@Storage@Windows@@AEAPEAUIShellItem@@@Z @ 0x1802EF820
 * Callers:
 *     ?CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIBindCtx@@@Z @ 0x1802E3540 (-CompleteFileUpdate@CAppInstanceView@@UEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??0CFileUpdateResult@@QEAA@XZ @ 0x1802EF92C (--0CFileUpdateResult@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@@PEAUIShellItem@@@Z @ 0x1802EFAEC (-RuntimeClassInitialize@CFileUpdateResult@@QEAAJPEAUIFileUpdateRequest@Provider@Storage@Windows@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileUpdateResult,IFileUpdateResult,Windows::Storage::Provider::IFileUpdateRequest * &,IShellItem * &>(
        _QWORD *a1,
        struct Windows::Storage::Provider::IFileUpdateRequest **a2,
        struct IShellItem **a3)
{
  CFileUpdateResult *v6; // rax
  int v7; // ebx
  CFileUpdateResult *updated; // rdi

  *a1 = 0LL;
  v6 = (CFileUpdateResult *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    updated = CFileUpdateResult::CFileUpdateResult(v6);
    v7 = CFileUpdateResult::RuntimeClassInitialize(updated, *a2, *a3);
    if ( v7 >= 0 )
      v7 = (**((__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))updated + 2))(
             (__int64)updated + 16,
             &GUID_908075ae_1b69_4112_8126_42aa8074cddc,
             a1);
    if ( updated )
      (*(void (__fastcall **)(__int64))(*((_QWORD *)updated + 2) + 16LL))((__int64)updated + 16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
