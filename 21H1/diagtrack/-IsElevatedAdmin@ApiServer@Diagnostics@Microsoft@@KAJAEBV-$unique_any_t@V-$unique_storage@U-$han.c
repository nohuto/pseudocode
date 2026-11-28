/*
 * XREFs of ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x180237884
 * Callers:
 *     ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x1801CF1EC (-SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 *     ?DetermineDdqCallerAccessLevel@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023672C (-DetermineDdqCallerAccessLevel@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4tagDdqAccessLevel@@@Z.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180241638 (LUAIsElevatedToken.c)
 */

signed int __fastcall Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(HANDLE *a1, _BYTE *a2)
{
  NTSTATUS v3; // eax
  signed int result; // eax

  *a2 = 0;
  v3 = LUAIsElevatedToken(*a1);
  if ( v3 >= 0 )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    result = RtlNtStatusToDosError(v3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
