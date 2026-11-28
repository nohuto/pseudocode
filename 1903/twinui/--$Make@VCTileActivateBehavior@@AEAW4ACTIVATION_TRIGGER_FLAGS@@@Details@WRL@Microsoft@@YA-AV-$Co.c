/*
 * XREFs of ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802ACE58
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802AD36C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013B4A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802B1BD4 (--0CTileActivateBehavior@@QEAA@W4ACTIVATION_TRIGGER_FLAGS@@@Z.c)
 */

Microsoft::WRL::ComPtr<CTileActivateBehavior> *__fastcall Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
        Microsoft::WRL::ComPtr<CTileActivateBehavior> *result,
        ACTIVATION_TRIGGER_FLAGS *<args_0>)
{
  CTileActivateBehavior *v4; // rax
  CTileActivateBehavior *v5; // rax
  CTileActivateBehavior *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CTileActivateBehavior *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    CTileActivateBehavior::CTileActivateBehavior(v4, *<args_0>);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
