/*
 * XREFs of ??0CMarshalStream@CMarshaledInterface@@QAE@XZ @ 0x698C6DA9
 * Callers:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@AAPAUIStream@@@Z @ 0x698C6AD6 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AAPAUIStream@@@Details@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ @ 0x698C6DCF (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QAE@XZ.c)
 */

CMarshaledInterface::CMarshalStream *__thiscall CMarshaledInterface::CMarshalStream::CMarshalStream(
        CMarshaledInterface::CMarshalStream *this)
{
  CMarshaledInterface::CMarshalStream *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>();
  *(_DWORD *)this = &CMarshaledInterface::CMarshalStream::`vftable';
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  result = this;
  *((_DWORD *)this + 4) = 2;
  return result;
}
