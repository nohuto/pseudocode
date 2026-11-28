/*
 * XREFs of ??0WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18003EEA8
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18007D3D0 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 *     ??0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z @ 0x180096890 (--0IconLayoutEngine@@QEAA@PEAUIDesktopIconLayoutDataModel@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18003F09C (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRe_ea_18003F09C.c)
 */

DesktopIconLayoutTelemetry::WorkAreaChangeActivity *__fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::WorkAreaChangeActivity(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this)
{
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  return this;
}
