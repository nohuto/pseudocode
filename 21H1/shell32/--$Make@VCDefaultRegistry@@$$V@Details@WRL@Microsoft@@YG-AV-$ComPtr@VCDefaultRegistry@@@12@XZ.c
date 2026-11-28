/*
 * XREFs of ??$Make@VCDefaultRegistry@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDefaultRegistry@@@12@XZ @ 0x69B369D9
 * Callers:
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z @ 0x69B37E7E (-RuntimeClassInitialize@CPinnedPeopleList@@QAEJPAUIPeopleRegistryAccess@@@Z.c)
 * Callees:
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPeopleRegistryAccess@@@WRL@Microsoft@@QAE@XZ @ 0x69B36E7B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPeopleRegistryAccess@@@WRL@Microsoft.c)
 */

_DWORD *__thiscall Microsoft::WRL::Details::Make<CDefaultRegistry,>(_DWORD *this)
{
  _DWORD *v2; // esi

  *this = 0;
  v2 = operator new(0xCu);
  if ( v2 )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPeopleRegistryAccess>(v2);
    *v2 = &CDefaultRegistry::`vftable';
    Microsoft::WRL::ComPtr<IUnknown>::Attach(this, (int)v2);
  }
  return this;
}
