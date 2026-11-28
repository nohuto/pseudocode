/*
 * XREFs of ?_TlgGuidIsZero@@YA_NAEBU_GUID@@@Z @ 0x180164BD0
 * Callers:
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 * Callees:
 *     <none>
 */

bool __fastcall _TlgGuidIsZero(const _GUID *g)
{
  bool result; // al

  result = 0;
  if ( !g->Data1 && !*(_DWORD *)&g->Data2 && !*(_DWORD *)g->Data4 )
    return *(_DWORD *)&g->Data4[4] == 0;
  return result;
}
