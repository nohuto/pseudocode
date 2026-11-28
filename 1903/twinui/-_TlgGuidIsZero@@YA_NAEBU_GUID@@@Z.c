/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180114220
 * Callers:
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B7E30 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z @ 0x1800C2608 (-StartActivity@PenSignalManager_FREApp_Launched@PenSignalManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z @ 0x1801916C0 (-StartActivity@Activation@DesktopAppXProvider@@QEAAXPEBG0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall _TlgGuidIsZero(const _GUID *g)
{
  bool result; // al

  result = 0;
  if ( !g->Data1 && !*(_DWORD *)&g->Data2 && !*(_DWORD *)g->Data4 )
    return *(_DWORD *)&g->Data4[4] == 0;
  return result;
}
