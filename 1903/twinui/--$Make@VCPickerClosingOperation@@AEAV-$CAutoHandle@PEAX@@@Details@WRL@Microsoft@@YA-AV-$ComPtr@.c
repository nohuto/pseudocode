/*
 * XREFs of ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x180325044
 * Callers:
 *     ?v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z @ 0x18032A3A0 (-v_OnClosing@CFileOpenPickerUIBase@@MEAAJHPEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExperience@PlatformExtensions@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801D2BA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIContactCardExper.c)
 *     ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x1803262A8 (--0CPickerClosingOperation@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CPickerClosingOperation> *__fastcall Microsoft::WRL::Details::Make<CPickerClosingOperation,CAutoHandle<void *> &>(
        Microsoft::WRL::ComPtr<CPickerClosingOperation> *result,
        CAutoHandle<void *> *<args_0>)
{
  CPickerClosingOperation *v4; // rax
  CPickerClosingOperation *v5; // rax
  CPickerClosingOperation *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CPickerClosingOperation *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    CPickerClosingOperation::CPickerClosingOperation(v4, <args_0>->_obj);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
