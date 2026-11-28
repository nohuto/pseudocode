/*
 * XREFs of ?ProcessWluiResponse@@YAXW4_WLUI_REQUEST_REASON@@JJPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x1400514E4
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140010C08 (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001A3B0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026990 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProcessWluiResponse(__int64 a1, int a2, int a3, _DWORD *a4)
{
  __int64 result; // rax

  result = (unsigned int)*a4;
  if ( (_DWORD)result == 3 )
  {
    *a4 = 0;
    result = 0LL;
  }
  else if ( (_DWORD)result )
  {
    return result;
  }
  if ( a2 >= -1073741714 && (a2 <= -1073741713 || a2 == -1073741477 || a2 == -1073741421 || a2 == -1073741260) )
  {
    *a4 = 2;
    result = 2LL;
  }
  if ( !(_DWORD)result )
  {
    if ( a3 >= -1073740924 && (a3 <= -1073740922 || a3 > -1073740919 && (a3 <= -1073740917 || a3 == -1073740915)) )
      *a4 = 2;
    else
      *a4 = 1;
  }
  return result;
}
