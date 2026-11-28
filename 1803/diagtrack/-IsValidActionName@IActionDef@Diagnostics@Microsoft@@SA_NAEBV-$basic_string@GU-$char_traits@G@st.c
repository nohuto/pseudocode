/*
 * XREFs of ?IsValidActionName@IActionDef@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180109318
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@PEAVParsingErrorInfo@23@@Z @ 0x180112AFC (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180115954 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::IsValidActionName(__int64 *a1)
{
  __int64 v1; // r10
  unsigned __int64 v2; // r8
  _WORD *v3; // rax
  _WORD *v4; // rax
  _WORD *v5; // rdx
  __int64 *v6; // rax
  unsigned __int64 v7; // rbx

  v1 = a1[2];
  if ( (unsigned __int64)(v1 - 10) > 0x36 )
    return 0;
  v2 = a1[3];
  v3 = a1;
  if ( v2 >= 8 )
    v3 = (_WORD *)*a1;
  if ( *v3 == 46 )
    return 0;
  v4 = a1;
  if ( v2 >= 8 )
    v4 = (_WORD *)*a1;
  if ( *v4 == 32 )
    return 0;
  v5 = a1;
  if ( v2 >= 8 )
    v5 = (_WORD *)*a1;
  v6 = a1;
  if ( v2 >= 8 )
    v6 = (__int64 *)*a1;
  while ( v5 != (_WORD *)((char *)v6 + 2 * v1) )
  {
    if ( (unsigned __int16)(*v5 - 32) > 0x3Fu
      || (v7 = 0x87FFFFFE03FF4001uLL, !_bittest64((const __int64 *)&v7, (unsigned __int16)(*v5 - 32))) )
    {
      if ( (unsigned __int16)(*v5 - 97) > 0x19u )
        return 0;
    }
    ++v5;
  }
  if ( v2 >= 8 )
    a1 = (__int64 *)*a1;
  return *((_WORD *)a1 + v1 - 1) != 32;
}
