/*
 * XREFs of ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x1800D721C
 * Callers:
 *     _lambda_c9763ac3349ec0c6001cf73e5098c66e_::operator() @ 0x1800D5ED8 (_lambda_c9763ac3349ec0c6001cf73e5098c66e_--operator().c)
 *     _lambda_f9bf5f6e6d67481dba0a34289b8d9168_::operator() @ 0x1800D65AC (_lambda_f9bf5f6e6d67481dba0a34289b8d9168_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall AppContainerRegistration::IsAppContainerToken(void *a1, int *a2)
{
  NTSTATUS v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ULONG ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v2 = NtQueryInformationToken(a1, TokenIsAppContainer, a2, 4u, &ReturnLength);
  if ( v2 >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x3A,
             (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
             (const char *)(unsigned int)v2);
}
