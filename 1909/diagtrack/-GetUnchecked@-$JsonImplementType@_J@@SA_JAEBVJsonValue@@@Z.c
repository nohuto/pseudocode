/*
 * XREFs of ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1801F78E4
 * Callers:
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1801AFD14 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801BFFDC (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801F7494 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1801F7504 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1801F7774 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 */

__int64 __fastcall JsonImplementType<__int64>::GetUnchecked(JsonValue *a1)
{
  char *v1; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = JsonValue::Data(a1, &v3);
  switch ( v3 )
  {
    case 1u:
      return *v1;
    case 2u:
      return *(__int16 *)v1;
    case 4u:
      return *(int *)v1;
    case 8u:
      return *(_QWORD *)v1;
  }
  return 0LL;
}
