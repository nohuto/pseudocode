/*
 * XREFs of ??0SharingUI@@QEAA@XZ @ 0x1803283B0
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VSharingUI@@VFlowUIBase@@V?$StandardCreator@VSharingUI@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180328970 (-CreateInstance@-$ClassInfo@VSharingUI@@VFlowUIBase@@V-$StandardCreator@VSharingUI@@@DirectUI@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180328124 (--0-$ActivityBase@VModernShareLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18032830C (--0FlowUIBase@@QEAA@XZ.c)
 */

SharingUI *__fastcall SharingUI::SharingUI(SharingUI *this)
{
  SharingUI *result; // rax

  FlowUIBase::FlowUIBase(this);
  *(_QWORD *)this = &SharingUI::`vftable';
  *((_QWORD *)this + 54) = 0LL;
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
  *((_QWORD *)this + 67) = 1056964608LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 70) = 1071225242LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 1085276160LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  wil::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModernShareLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((SharingUI *)((char *)this + 616));
  *((_QWORD *)this + 77) = &ModernShareTelemetry::ModernShareFlow::`vftable';
  result = this;
  *((_DWORD *)this + 72) = 1;
  return result;
}
