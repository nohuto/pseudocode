/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x18001097C
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x180010884 (ShellPositionerHelpers--PerformCallbackOnView__lambda_6afd4338f82e49dc78520bd7f52d76ea___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000BFE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___ @ 0x1800109DC (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_6afd4338f82e49dc78_ea_1800109DC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea_____lambda_6afd4338f82e49dc78520bd7f52d76ea___(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___::ShellPositionerCallback__lambda_6afd4338f82e49dc78520bd7f52d76ea___(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::ITypedEventHandler<Windows::Storage::Provider::CachedFileUpdaterUI *,IInspectable *>,Microsoft::WRL::FtmBase>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
