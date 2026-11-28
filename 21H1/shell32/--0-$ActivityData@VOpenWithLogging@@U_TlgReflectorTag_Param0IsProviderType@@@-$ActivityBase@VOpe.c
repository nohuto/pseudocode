/*
 * XREFs of ??0?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0EAAAAAAAAAAA@$04$0IAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD@Z @ 0x69ABF912
 * Callers:
 *     ??$Start@$$V@SetDefaultProgramAggregated@OpenWithTelemetry@@SG?AV01@XZ @ 0x69ABF4EE (--$Start@$$V@SetDefaultProgramAggregated@OpenWithTelemetry@@SG-AV01@XZ.c)
 *     ?_DeleteProtectedFileAssocChoices@@YGXXZ @ 0x69AC1CDF (-_DeleteProtectedFileAssocChoices@@YGXXZ.c)
 *     ?ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x69BD6C73 (-ApplyDefaultAssociationsXml@@YGJPAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QAE@XZ @ 0x6991057E (--0StoredFailureInfo@wil@@QAE@XZ.c)
 */

char *__thiscall wil::ActivityBase<OpenWithLogging,1,70368744177664,5,2048,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>(
        char *this,
        int a2)
{
  *(_DWORD *)this = 0;
  this[4] = 0;
  this[52] = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = "SetDefaultProgramAggregated";
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 15) = 0;
  wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)(this + 64));
  *((_DWORD *)this + 38) = 0;
  return this;
}
