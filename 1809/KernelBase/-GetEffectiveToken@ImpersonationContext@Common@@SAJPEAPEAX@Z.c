/*
 * XREFs of ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18000F1B8
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x18000F08C (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 * Callees:
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     OpenProcessToken @ 0x18001FB60 (OpenProcessToken.c)
 */

signed int __fastcall Common::ImpersonationContext::GetEffectiveToken(PHANDLE TokenHandle)
{
  signed int result; // eax

  if ( NtCurrentTeb()->IsImpersonating )
    return Common::ImpersonationContext::GetThreadImpersonationToken(TokenHandle);
  if ( OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xCu, TokenHandle) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
