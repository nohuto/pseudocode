/*
 * XREFs of ??$Make@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@@12@XZ @ 0x18010CC10
 * Callers:
 *     ?CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x180110060 (-CreateInstance@CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@SAJPEBGPEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ @ 0x18010E39C (--0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport,>(
        __int64 a1)
{
  SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport *)operator new(
                                                                                   0x128uLL,
                                                                                   (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CLanguageHandWritingRecognizeItalicsSupport::CLanguageHandWritingRecognizeItalicsSupport(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 64LL) + 16LL))(*(_QWORD *)a1 + 64LL);
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
