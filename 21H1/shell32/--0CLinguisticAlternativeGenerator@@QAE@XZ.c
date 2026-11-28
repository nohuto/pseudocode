/*
 * XREFs of ??0CLinguisticAlternativeGenerator@@QAE@XZ @ 0x69BDBAAA
 * Callers:
 *     ??$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BDB8FE (--$MakeAndInitialize@VCLinguisticAlternativeGenerator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UILinguisticAlternativeGenerator@@UITfTextEditSink@@UITfActiveLanguageProfileNotifySink@@@WRL@Microsoft@@QAE@XZ @ 0x69BDBA2A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UILinguisticAlternativeGenerator@@UITf.c)
 */

CLinguisticAlternativeGenerator *__thiscall CLinguisticAlternativeGenerator::CLinguisticAlternativeGenerator(
        CLinguisticAlternativeGenerator *this)
{
  CLinguisticAlternativeGenerator *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILinguisticAlternativeGenerator,ITfTextEditSink,ITfActiveLanguageProfileNotifySink>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ILinguisticAlternativeGenerator,ITfTextEditSink,ITfActiveLanguageProfileNotifySink>(this);
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 14) = -1;
  *(_DWORD *)this = &CLinguisticAlternativeGenerator::`vftable';
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 1) = &CLinguisticAlternativeGenerator::`vftable'{for `ITfTextEditSink'};
  *((_DWORD *)this + 2) = &CLinguisticAlternativeGenerator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITfActiveLanguageProfileNotifySink>'};
  *((_DWORD *)this + 12) = 0;
  *((_BYTE *)this + 60) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_BYTE *)this + 68) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_BYTE *)this + 96) = 0;
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 27) = 0;
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 32) = 0;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 0;
  *((GUID *)this + 9) = GUID_NULL;
  *((_WORD *)this + 80) = 0;
  result = this;
  *(GUID *)((char *)this + 164) = GUID_NULL;
  *((_WORD *)this + 90) = 0;
  return result;
}
