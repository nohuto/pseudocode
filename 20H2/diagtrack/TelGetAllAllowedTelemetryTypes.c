/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x180117BBC
 * Callers:
 *     TelIsTelemetryTypeAllowed @ 0x18011784C (TelIsTelemetryTypeAllowed.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180117888 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     TelEvaluateActiveSettingAuthority @ 0x180117C08 (TelEvaluateActiveSettingAuthority.c)
 */

__int64 __fastcall TelGetAllAllowedTelemetryTypes(_DWORD *a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  char v4; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0;
  result = TelEvaluateActiveSettingAuthority(&v3, &v4);
  if ( (int)result >= 0 )
  {
    if ( v3 )
    {
      if ( v3 != 1 )
      {
        if ( v3 != 2 )
          *a1 |= 4u;
        *a1 |= 2u;
      }
      *a1 |= 1u;
    }
    return 0LL;
  }
  return result;
}
