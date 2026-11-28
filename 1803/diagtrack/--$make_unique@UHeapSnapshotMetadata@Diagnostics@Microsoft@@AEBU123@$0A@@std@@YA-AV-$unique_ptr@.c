/*
 * XREFs of ??$make_unique@UHeapSnapshotMetadata@Diagnostics@Microsoft@@AEBU123@$0A@@std@@YA?AV?$unique_ptr@UHeapSnapshotMetadata@Diagnostics@Microsoft@@U?$default_delete@UHeapSnapshotMetadata@Diagnostics@Microsoft@@@std@@@0@AEBUHeapSnapshotMetadata@Diagnostics@Microsoft@@@Z @ 0x1801449B0
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180146930 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::HeapSnapshotMetadata,Microsoft::Diagnostics::HeapSnapshotMetadata const &,0>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x28uLL);
  *(_WORD *)v5 = *(_WORD *)a2;
  v5[1] = *(_DWORD *)(a2 + 4);
  std::wstring::wstring((__int64)(v5 + 2), a2 + 8);
  *a1 = v5;
  return a1;
}
