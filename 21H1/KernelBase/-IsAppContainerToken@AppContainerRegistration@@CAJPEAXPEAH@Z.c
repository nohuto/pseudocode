/*
 * XREFs of ?IsAppContainerToken@AppContainerRegistration@@CAJPEAXPEAH@Z @ 0x180088D84
 * Callers:
 *     _lambda_086a4c36dfebb25f64c9c35c8a30669d_::operator() @ 0x1800885D8 (_lambda_086a4c36dfebb25f64c9c35c8a30669d_--operator().c)
 *     _lambda_1d6a5376aa15f1e95b39863abd0150d8_::operator() @ 0x1800F0C70 (_lambda_1d6a5376aa15f1e95b39863abd0150d8_--operator().c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800E6360 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
