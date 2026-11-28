/*
 * XREFs of ??$VectorView_First@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@@YAJPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@PEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@123@@Z @ 0x18031CE30
 * Callers:
 *     ?First@CUpdateFilesResultArray@@UEAAJPEAPEAU?$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18031F700 (-First@CUpdateFilesResultArray@@UEAAJPEAPEAU-$IIterator@PEAVUpdateFilesResult@Pickers@Storage@Wi.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@4@@@QEAA@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18031D2DC (--0-$CVectorIterator@PEAVUpdateFilesResult@Pickers@Storage@Windows@@U-$IVectorView@PEAVUpdateFil.c)
 */

__int64 __fastcall VectorView_First<Windows::Storage::Pickers::UpdateFilesResult *>(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***updated)(_QWORD, GUID *, _QWORD *); // rbx
  void *v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // rsi
  unsigned int v7; // edi

  *a2 = 0LL;
  updated = 0LL;
  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    updated = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>::CVectorIterator<Windows::Storage::Pickers::UpdateFilesResult *,Windows::Foundation::Collections::IVectorView<Windows::Storage::Pickers::UpdateFilesResult *>>(
                                                                    v5,
                                                                    a1);
    v6 = updated;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = (**updated)(updated, &GUID_081d7f8f_3ea9_50ee_a46b_2a74e2727fbc, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v6)[2])(v6);
  }
  return v7;
}
