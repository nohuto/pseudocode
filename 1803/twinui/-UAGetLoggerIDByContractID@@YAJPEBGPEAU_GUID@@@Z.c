/*
 * XREFs of ?UAGetLoggerIDByContractID@@YAJPEBGPEAU_GUID@@@Z @ 0x1803C13E4
 * Callers:
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1803C07C0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 *     ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1803C1D80 (-_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ @ 0x1803C3214 (-_RecordUsageDataLastWriteTime@CExtensionList@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall UAGetLoggerIDByContractID(char *a1, struct _GUID *a2)
{
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v3; // rax
  unsigned int v5; // ebx
  const struct UserAssistImpl::CONTRACT_UAIID near *v6; // r8
  int v7; // edx
  int v8; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = &UserAssistImpl::c_rgContractUAIID;
  v5 = -2147467259;
  *a2 = GUID_NULL;
  while ( 1 )
  {
    v6 = *v3;
    do
    {
      v7 = *(unsigned __int16 *)((char *)v6 + a1 - (char *)*v3);
      v8 = *(unsigned __int16 *)v6 - v7;
      if ( v8 )
        break;
      v6 = (const struct UserAssistImpl::CONTRACT_UAIID near *)((char *)v6 + 2);
    }
    while ( v7 );
    if ( !v8 )
      break;
    v3 += 2;
    if ( v3 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&unk_18054F090 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        226LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\uem.h",
        (const char *)0x80004005LL);
      return v5;
    }
  }
  v5 = 0;
  *a2 = *(struct _GUID *)*((_QWORD *)v3 + 1);
  return v5;
}
