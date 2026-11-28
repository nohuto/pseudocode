/*
 * XREFs of ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x180056298
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18005A1B4 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001BB0C (--0-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180059130 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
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
  *((_QWORD *)this + 36) = 0LL;
  *((_BYTE *)this + 296) = 0;
  *((_QWORD *)this + 38) = 0LL;
  *((_WORD *)this + 164) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 47) = 7LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_WORD *)this + 176) = 0;
  *((_BYTE *)this + 384) = 1;
  *((_QWORD *)this + 49) = 0LL;
  *((_QWORD *)this + 53) = 7LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_WORD *)this + 200) = 0;
  *((_QWORD *)this + 57) = 7LL;
  *((_QWORD *)this + 56) = 0LL;
  *((_WORD *)this + 216) = 0;
  *((_QWORD *)this + 58) = 0LL;
  *((_BYTE *)this + 472) = 0;
  *((_QWORD *)this + 63) = 7LL;
  *((_QWORD *)this + 62) = 0LL;
  *((_WORD *)this + 240) = 0;
  *((_BYTE *)this + 512) = 1;
  *((_QWORD *)this + 65) = 0LL;
  *((_QWORD *)this + 69) = 7LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_WORD *)this + 264) = 0;
  *((_QWORD *)this + 73) = 7LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_WORD *)this + 280) = 0;
  *((_QWORD *)this + 74) = 0LL;
  *((_BYTE *)this + 600) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 608),
    (__int64)"MenuActivationToShownActivity");
  *((_QWORD *)this + 76) = &InputDial::InputDialTelemetry::MenuActivationToShownActivity::`vftable';
  *((_BYTE *)this + 920) = 0;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (InputDialMenuStateModel *)((char *)this + 928),
    (__int64)"MenuDeactivationToHiddenActivity");
  *((_QWORD *)this + 116) = &InputDial::InputDialTelemetry::MenuDeactivationToHiddenActivity::`vftable';
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 157) = 0LL;
  *((_DWORD *)this + 316) = 0;
  *((_QWORD *)this + 38) = a2;
  NtQuerySystemTime(&SystemTime);
  *((LARGE_INTEGER *)this + 40) = SystemTime;
  result = this;
  *((_DWORD *)this + 78) = 0;
  return result;
}
