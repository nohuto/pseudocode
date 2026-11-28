/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x180175B68
 * Callers:
 *     ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180174A90 (-LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x180485EE0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x180487370 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1804887F8 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UAGetLoggerIDByContractID(const wchar_t *contractID, _GUID *guidGrp)
{
  ACTIVATIONERROR *v3; // rax
  unsigned int v5; // ebx
  unsigned __int16 *v6; // r8
  int v7; // edx
  int v8; // ecx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (ACTIVATIONERROR *)UserAssistImpl::c_rgContractUAIID;
  v5 = -2147467259;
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
    {
      wil::details::in1diag3::Return_Hr(retaddr, 0xE2u, "internal\\onecoreuapshell\\private\\inc\\uem.h", -2147467259);
      return v5;
    }
  }
  v5 = 0;
  *guidGrp = *(_GUID *)v3->pszAppId;
  return v5;
}
