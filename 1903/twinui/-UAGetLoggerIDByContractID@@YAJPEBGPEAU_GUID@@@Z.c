/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180427C80
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180427070 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180428590 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804298CC (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UAGetLoggerIDByContractID(const wchar_t *contractID, _GUID *guidGrp)
{
  ACTIVATIONERROR *v3; // rax
  unsigned int v5; // r9d
  unsigned __int16 *v6; // r8
  int v7; // edx
  int v8; // ecx

  v3 = (ACTIVATIONERROR *)UserAssistImpl::c_rgContractUAIID;
  v5 = -2147023728;
  *guidGrp = GUID_NULL;
  while ( 1 )
  {
    v6 = *(unsigned __int16 **)&v3->hr;
    do
    {
      v7 = *(unsigned __int16 *)((char *)contractID + (_QWORD)v6 - *(_QWORD *)&v3->hr);
      v8 = *v6 - v7;
      if ( v8 )
        break;
      ++v6;
    }
    while ( v7 );
    if ( !v8 )
      break;
    v3 = (ACTIVATIONERROR *)((char *)v3 + 16);
    if ( v3 == &c_applockerCustomSupportLinkPresent )
      return v5;
  }
  v5 = 0;
  *guidGrp = *(_GUID *)v3->pszAppId;
  return v5;
}
