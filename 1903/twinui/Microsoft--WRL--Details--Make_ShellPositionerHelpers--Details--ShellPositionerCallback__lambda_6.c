/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010214
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x18001011C (ShellPositionerHelpers--PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000C370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010274 (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_6afd4338f82e49dc78_ea_180010274.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > > *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        Microsoft::WRL::ComPtr<ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > > *result,
        CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *<args_0>)
{
  CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *v3; // rax
  ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > *v4; // rax
  ShellPositionerHelpers::Details::ShellPositionerCallback<<lambda_6afd4338f82e49dc78520bd7f52d76ea> > *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (CAppCrusher::CloseAppWithTelemetryCookie::__l8::<lambda_6afd4338f82e49dc78520bd7f52d76ea> *)operator new(0x40uLL, &std::nothrow);
  if ( v3 )
  {
    ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
