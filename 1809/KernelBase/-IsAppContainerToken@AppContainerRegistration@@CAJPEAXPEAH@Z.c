/*
 * XREFs of ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x18000F050
 * Callers:
 *     _lambda_908a8638ee57663e6e5e2bade2982202_::operator() @ 0x18000E73C (_lambda_908a8638ee57663e6e5e2bade2982202_--operator().c)
 *     _lambda_3afcffc299c33b5df6a6ff9b0003b491_::operator() @ 0x1800E8B60 (_lambda_3afcffc299c33b5df6a6ff9b0003b491_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DAF24 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsAppContainerToken(void *a1, int *a2)
{
  NTSTATUS v2; // eax
  int ReturnLength; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = NtQueryInformationToken(a1, TokenIsAppContainer, a2, 4u, &v6);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x47,
             (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)(unsigned int)v2,
             ReturnLength);
  else
    return 0LL;
}
