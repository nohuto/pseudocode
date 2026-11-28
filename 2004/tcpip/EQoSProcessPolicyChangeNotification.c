/*
 * XREFs of EQoSProcessPolicyChangeNotification @ 0x1C022B1DC
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0141320 (EQoSDispatchIoctl.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x1C022AFB8 (EQoSHiveLoadTryPolicyChange.c)
 * Callees:
 *     EQoSpProcessPolicyChange @ 0x1C014526C (EQoSpProcessPolicyChange.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C01454DC (EQoSpReportUrlApplicationCollision.c)
 *     EQoSHkeUpdateLayerRegistration @ 0x1C01496C0 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C022B318 (EQoSpPolicyValidateTranslationTable.c)
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(_DWORD *a1, unsigned int a2)
{
  unsigned int v4; // edx
  void *v5; // rdi
  __int64 v6; // rdx
  unsigned int v7; // ebx

  if ( a2 < 0x14 )
    return 3221225485LL;
  if ( *a1 > 1u )
    return 3221225485LL;
  v4 = a1[1];
  v5 = 0LL;
  if ( (v4 & 0xFFFFFFFC) != 0 || (v4 & 3) == 0 || (a1[1] & 3) == 3 )
    return 3221225485LL;
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
      return 3221225485LL;
    if ( !RtlValidSid(a1 + 5) )
      return 3221225485LL;
    v6 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < (unsigned int)v6 )
      return 3221225485LL;
    if ( a1[4] )
    {
      if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, v6, a2) )
        return 3221225485LL;
    }
    else if ( a2 != (_DWORD)v6 )
    {
      return 3221225485LL;
    }
    v5 = a1 + 5;
    goto LABEL_19;
  }
  if ( a1[4] )
  {
    if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, 20LL, a2) )
      return 3221225485LL;
LABEL_19:
    v4 = a1[1];
LABEL_20:
    v7 = EQoSpProcessPolicyChange(v5, v4);
    EQoSHkeUpdateLayerRegistration();
    EQoSpReportUrlApplicationCollision();
    return v7;
  }
  if ( a2 == 20 )
    goto LABEL_20;
  return 3221225485LL;
}
