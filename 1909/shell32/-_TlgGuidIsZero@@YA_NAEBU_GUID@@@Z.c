/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x1801A6C4C
 * Callers:
 *     ?StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z @ 0x180112408 (-StartActivity@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXPEBG0_N@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180112C14 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 * Callees:
 *     <none>
 */

bool __fastcall _TlgGuidIsZero(const struct _GUID *a1)
{
  bool result; // al

  result = 0;
  if ( !a1->Data1 && !*(_DWORD *)&a1->Data2 && !*(_DWORD *)a1->Data4 )
    return *(_DWORD *)&a1->Data4[4] == 0;
  return result;
}
