/*
 * XREFs of ??$Make@VCSyncStatusHandler@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSyncStatusHandler@@@12@XZ @ 0x698EC730
 * Callers:
 *     _CSyncStatusHandler_CreateInstance@12 @ 0x698EC610 (_CSyncStatusHandler_CreateInstance@12.c)
 * Callees:
 *     ??0CSyncStatusHandler@@QAE@XZ @ 0x698EC5E4 (--0CSyncStatusHandler@@QAE@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@UIInitializeWithItem@@@Details@WRL@Microsoft@@UAGKXZ @ 0x698EC670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStore@@.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall Microsoft::WRL::Details::Make<CSyncStatusHandler,>(int *this)
{
  CSyncStatusHandler *v2; // eax
  CSyncStatusHandler *v3; // edi

  *this = 0;
  v2 = (CSyncStatusHandler *)operator new(0x1Cu, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CSyncStatusHandler::CSyncStatusHandler(v2);
    if ( *this )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStore,IInitializeWithItem>::Release(*this);
    *this = (int)v3;
  }
  return this;
}
