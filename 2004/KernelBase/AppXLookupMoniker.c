/*
 * XREFs of AppXLookupMoniker @ 0x1800EE990
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerLookupMoniker @ 0x1800424D0 (AppContainerLookupMoniker.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800EEA18 (AppXLookupPerMachineValue.c)
 */

__int64 __fastcall AppXLookupMoniker(void *a1, _QWORD *a2, struct wil::CallContextInfo *a3)
{
  int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v5 = AppContainerLookupMoniker(a1, a2, a3);
  if ( v5 == -2147024894 )
    v5 = AppXLookupPerMachineValue(a1, L"Moniker", 64LL, a2);
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    478LL,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
