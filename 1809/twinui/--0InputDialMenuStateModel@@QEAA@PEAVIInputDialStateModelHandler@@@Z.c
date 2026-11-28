/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x18005C534
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18005B4E4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x18005C144 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005D410 (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 */

InputDialMenuStateModel *__fastcall InputDialMenuStateModel::InputDialMenuStateModel(
        InputDialMenuStateModel *this,
        struct IInputDialStateModelHandler *a2)
{
  InputDialMenuStateModel *result; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTime.QuadPart = (LONGLONG)this;
  *(_DWORD *)this = 0;
  AppCustomizedMenuMap::AppCustomizedMenuMap((InputDialMenuStateModel *)((char *)this + 8));
  *((_QWORD *)this + 40) = 0LL;
  *((_BYTE *)this + 328) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_WORD *)this + 180) = 0;
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 51) = 7LL;
  *((_QWORD *)this + 50) = 0LL;
  *((_WORD *)this + 192) = 0;
  *((_BYTE *)this + 416) = 1;
  *((_QWORD *)this + 53) = 0LL;
  *((_QWORD *)this + 57) = 7LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_WORD *)this + 216) = 0;
  *((_QWORD *)this + 61) = 7LL;
  *((_QWORD *)this + 60) = 0LL;
  *((_WORD *)this + 232) = 0;
  *((_QWORD *)this + 62) = 0LL;
  *((_BYTE *)this + 504) = 0;
  *((_QWORD *)this + 67) = 7LL;
  *((_QWORD *)this + 66) = 0LL;
  *((_WORD *)this + 256) = 0;
  *((_BYTE *)this + 544) = 1;
  *((_QWORD *)this + 69) = 0LL;
  *((_QWORD *)this + 73) = 7LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_WORD *)this + 280) = 0;
  *((_QWORD *)this + 77) = 7LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_WORD *)this + 296) = 0;
  *((_QWORD *)this + 78) = 0LL;
  *((_BYTE *)this + 632) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 640));
  *((_QWORD *)this + 80) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 952) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((InputDialMenuStateModel *)((char *)this + 960));
  *((_QWORD *)this + 120) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 159) = 0LL;
  *((_QWORD *)this + 161) = 0LL;
  *((_DWORD *)this + 324) = 0;
  *((_QWORD *)this + 42) = a2;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 44) = SystemTime;
  result = this;
  *((_DWORD *)this + 86) = 0;
  return result;
}
