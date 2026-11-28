/*
 * XREFs of ??$GetConditionOperationResult@N@DeviceCapabilitiesW@Internal@Windows@@YG_NNNW4tagCONDITION_OPERATION@@@Z @ 0x69BD6B85
 * Callers:
 *     ?IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YG_NMW4tagCONDITION_OPERATION@@@Z @ 0x69BD79C0 (-IsScreenPresentMatchingSizeCondition@DeviceCapabilitiesW@Internal@Windows@@YG_NMW4tagCONDITION_.c)
 * Callees:
 *     <none>
 */

char __thiscall Windows::Internal::DeviceCapabilitiesW::GetConditionOperationResult<double>(
        char *this,
        double a2,
        double a3)
{
  char v3; // dl
  char *v4; // ecx

  v3 = 0;
  v4 = this - 4;
  if ( v4 )
  {
    if ( v4 == (char *)1 && a3 >= a2 )
      return 1;
  }
  else if ( a3 < a2 )
  {
    return 1;
  }
  return v3;
}
