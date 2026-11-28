/*
 * XREFs of TelGetAllAllowedTelemetryTypes @ 0x18006C8F4
 * Callers:
 *     TelIsTelemetryTypeAllowed @ 0x18006B494 (TelIsTelemetryTypeAllowed.c)
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18006C554 (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     TelEvaluateActiveSettingAuthority @ 0x18006C940 (TelEvaluateActiveSettingAuthority.c)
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
