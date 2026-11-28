/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180218C58
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1802174F0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180219F94 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x18021BAFC (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v3; // rax
  unsigned int v5; // r9d
  wchar_t *v6; // r8
  int v7; // edx
  int v8; // ecx

  v3 = &UserAssistImpl::c_rgContractUAIID;
  v5 = -2147023728;
  *a2 = GUID_NULL;
  while ( 1 )
  {
    v6 = (wchar_t *)*v3;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v6 + a1 - (char *)*v3);
      v8 = *v6 - v7;
      if ( v8 )
        break;
      ++v6;
    }
    while ( v7 );
    if ( !v8 )
      break;
    v3 += 2;
    if ( v3 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&off_1803D6A40 )
      return v5;
  }
  v5 = 0;
  *a2 = *(struct _GUID *)*((_QWORD *)v3 + 1);
  return v5;
}
