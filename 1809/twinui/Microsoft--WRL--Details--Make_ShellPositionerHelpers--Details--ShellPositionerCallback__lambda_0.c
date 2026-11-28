/*
 * XREFs of Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167_____lambda_02b903b68ae58386e116d8590373d167___ @ 0x18001552C
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_02b903b68ae58386e116d8590373d167___ @ 0x180015434 (ShellPositionerHelpers--PerformCallbackOnView__lambda_02b903b68ae58386e116d8590373d167___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000E410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$ITypedEventHan.c)
 *     ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167___::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167___ @ 0x18001558C (ShellPositionerHelpers--Details--ShellPositionerCallback__lambda_02b903b68ae58386e1_ea_18001558C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make_ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167_____lambda_02b903b68ae58386e116d8590373d167___(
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
    v6 = ShellPositionerHelpers::Details::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167___::ShellPositionerCallback__lambda_02b903b68ae58386e116d8590373d167___(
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
