/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801515BC
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015151C (-UpdateRegistryValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180040458 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  unsigned __int64 v1; // rbx
  _QWORD *v2; // rcx
  __int64 v3; // r8
  int v4; // eax
  int v5; // ebx

  v1 = *(_QWORD *)(a1 + 120);
  v2 = (_QWORD *)(a1 + 104);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v3 = v1;
  if ( v1 > 0x21 )
    v3 = 33LL;
  v4 = _o__wcsnicmp(v2, L"%DiagtrackRegistryRoot%\\TestHooks", v3);
  if ( v4 )
    v5 = v4;
  else
    v5 = v1 - 33;
  if ( v5 || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
    return 1;
  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180322A9C);
  return 0;
}
