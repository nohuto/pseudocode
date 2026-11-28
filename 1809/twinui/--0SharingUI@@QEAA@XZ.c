/*
 * XREFs of ??0SharingUI@@QEAA@XZ @ 0x18038B61C
 * Callers:
 *     ??$CreateAndInit@VSharingUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18038AB90 (--$CreateAndInit@VSharingUI@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18038B334 (--0-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18038B570 (--0FlowUIBase@@QEAA@XZ.c)
 */

SharingUI *__fastcall SharingUI::SharingUI(SharingUI *this)
{
  SharingUI *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &SharingUI::`vftable';
  *((_QWORD *)this + 55) = 0LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 59) = 0LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_QWORD *)this + 61) = 0LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_QWORD *)this + 63) = 0LL;
  *((_QWORD *)this + 64) = 0LL;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 1056964608LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 0LL;
  *((_QWORD *)this + 71) = 1071225242LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 1085276160LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((SharingUI *)((char *)this + 624));
  *((_QWORD *)this + 78) = &ModernShareTelemetry::ModernShareFlow::`vftable';
  result = this;
  *((_DWORD *)this + 74) = 1;
  return result;
}
