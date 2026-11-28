/*
 * XREFs of TelIsTelemetryTypeAllowed @ 0x1801F6EA8
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E34EC (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     TelGetAllAllowedTelemetryTypes @ 0x1801F6990 (TelGetAllAllowedTelemetryTypes.c)
 */

__int64 __fastcall TelIsTelemetryTypeAllowed(int a1)
{
  int AllAllowedTelemetryTypes; // edx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  AllAllowedTelemetryTypes = TelGetAllAllowedTelemetryTypes(&v4);
  if ( AllAllowedTelemetryTypes >= 0 )
    return (a1 & v4) != a1;
  return (unsigned int)AllAllowedTelemetryTypes;
}
