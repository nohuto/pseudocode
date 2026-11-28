/*
 * XREFs of ??0CByValueConfirmationInterrupt@@QAE@XZ @ 0x69BD0DD8
 * Callers:
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@Microsoft@@YGJPAPAUIConfirmationInterrupt@@$$QAPAU3@@Z @ 0x69BD09F1 (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIConfirmationInterrupt@@PAU2@@Details@WRL@.c)
 *     ??$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD0A7F (--$MakeAndInitialize@VCByValueConfirmationInterrupt@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirmationInterrupt@@@WRL@Microsoft@@QAE@XZ @ 0x69BD0D32 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCByValueOperationInterrupt@@UIConfirm.c)
 */

CByValueConfirmationInterrupt *__thiscall CByValueConfirmationInterrupt::CByValueConfirmationInterrupt(
        CByValueConfirmationInterrupt *this)
{
  CByValueConfirmationInterrupt *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CByValueOperationInterrupt,IConfirmationInterrupt>(this);
  *(_DWORD *)this = &CByValueConfirmationInterrupt::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPersist,IPersistStream,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  result = this;
  *((_DWORD *)this + 1) = &CByValueConfirmationInterrupt::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 2) = &CByValueConfirmationInterrupt::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOperationInterrupt,Microsoft::WRL::ChainInterfaces<Microsoft::WRL::MixIn<CByValueOperationInterrupt,CMarshalByValue,0>,IMarshal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>'};
  *((_DWORD *)this + 5) = &CByValueConfirmationInterrupt::`vftable'{for `CMarshalByValue'};
  *((_DWORD *)this + 13) = &CByValueConfirmationInterrupt::`vftable';
  *((_DWORD *)this + 16) = 0;
  return result;
}
