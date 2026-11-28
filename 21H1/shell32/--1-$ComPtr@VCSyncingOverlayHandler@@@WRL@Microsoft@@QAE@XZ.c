/*
 * XREFs of ??1?$ComPtr@VCSyncingOverlayHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD8DE9
 * Callers:
 *     ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD8B90 (--$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkno.c)
 *     ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD8C00 (--$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnk.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BD9410 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 */

int __thiscall Microsoft::WRL::ComPtr<CSyncingOverlayHandler>::~ComPtr<CSyncingOverlayHandler>(int *this)
{
  int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(result);
  }
  return result;
}
