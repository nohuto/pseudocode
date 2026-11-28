/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa_____lambda_36bd22b29e1a0a2d012aa37d95d207fa___ @ 0x18005FA84
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___ @ 0x18005FADC (ShellPositionerHelpers--PerformCallbackOnView__lambda_36bd22b29e1a0a2d012aa37d95d207fa___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180041580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180041580.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___ @ 0x18005FC24 (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207f.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa_____lambda_36bd22b29e1a0a2d012aa37d95d207fa___(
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
    v6 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___::ShellPositionerCallback__lambda_36bd22b29e1a0a2d012aa37d95d207fa___(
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
