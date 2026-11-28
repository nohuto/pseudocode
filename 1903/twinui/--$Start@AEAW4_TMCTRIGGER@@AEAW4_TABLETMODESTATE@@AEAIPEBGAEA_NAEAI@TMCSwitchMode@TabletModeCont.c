/*
 * XREFs of ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800244D8
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180063418 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x180024568 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 */

TabletModeControllerTelemetry::TMCSwitchMode *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
        TabletModeControllerTelemetry::TMCSwitchMode *result,
        _TMCTRIGGER *<args_0>,
        _TABLETMODESTATE *<args_1>,
        unsigned int *<args_2>,
        const wchar_t **<args_3>,
        bool *<args_4>,
        unsigned int *<args_5>)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    result,
    "TMCSwitchMode",
    (bool)<args_1>);
  result->__vftable = (TabletModeControllerTelemetry::TMCSwitchMode_vtbl *)TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
    result,
    *<args_0>,
    *<args_1>,
    *<args_2>,
    *<args_3>,
    *<args_4>,
    *<args_5>);
  return result;
}
