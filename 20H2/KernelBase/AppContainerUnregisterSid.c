/*
 * XREFs of AppContainerUnregisterSid @ 0x180110D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180113D40 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 */

__int64 __fastcall AppContainerUnregisterSid(void *a1)
{
  int v1; // ebx
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v1 = -2147024809;
    v2 = 119LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
      (const char *)(unsigned int)v1);
    return (unsigned int)v1;
  }
  v1 = AppContainerRegistration::UnregisterSid(a1);
  if ( v1 < 0 )
  {
    v2 = 120LL;
    goto LABEL_3;
  }
  return 0LL;
}
