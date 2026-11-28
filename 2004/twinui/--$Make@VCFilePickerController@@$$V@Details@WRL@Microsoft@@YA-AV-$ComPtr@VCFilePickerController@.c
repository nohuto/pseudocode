/*
 * XREFs of ??$Make@VCFilePickerController@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerController@@@12@XZ @ 0x180312544
 * Callers:
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803141EC (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??0CFilePickerController@@QEAA@XZ @ 0x180312DF0 (--0CFilePickerController@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CFilePickerController **__fastcall Microsoft::WRL::Details::Make<CFilePickerController,>(CFilePickerController **a1)
{
  CFilePickerController *v2; // rax
  CFilePickerController *v3; // rdi

  *a1 = 0LL;
  v2 = (CFilePickerController *)operator new(0x460uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CFilePickerController::CFilePickerController(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CFilePickerController *, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
