/*
 * XREFs of ??0CByValueSingleConflictInterrupt@@QAE@XZ @ 0x69BD0E3E
 * Callers:
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConflictInterrupt@@$$QAPAU3@@Z @ 0x69BD0AF0 (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIConflictInterrupt@@PAU2@@Details@WRL@Mi.c)
 *     ??$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD0B7E (--$MakeAndInitialize@VCByValueSingleConflictInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflictInterrupt@@@WRL@Microsoft@@QAE@XZ @ 0x69BD0D85 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConflic.c)
 */

CByValueSingleConflictInterrupt *__thiscall CByValueSingleConflictInterrupt::CByValueSingleConflictInterrupt(
        CByValueSingleConflictInterrupt *this)
{
  CByValueSingleConflictInterrupt *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConflictInterrupt>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConflictInterrupt>(this);
  *(_DWORD *)this = &CByValueSingleConflictInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  result = this;
  *((_DWORD *)this + 1) = &CByValueSingleConflictInterrupt::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 2) = &CByValueSingleConflictInterrupt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_DWORD *)this + 5) = &CByValueSingleConflictInterrupt::`vftable'{for `CMarshalByValue'};
  *((_DWORD *)this + 13) = &CByValueSingleConflictInterrupt::`vftable';
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  return result;
}
