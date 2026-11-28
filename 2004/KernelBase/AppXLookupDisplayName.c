/*
 * XREFs of AppXLookupDisplayName @ 0x1800EE900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045008 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x180088500 (AppContainerLookupDisplayNameMrtReference.c)
 *     AppXLookupPerMachineValue @ 0x1800EEA18 (AppXLookupPerMachineValue.c)
 */

__int64 __fastcall AppXLookupDisplayName(void *a1, _QWORD *a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  v4 = AppContainerLookupDisplayNameMrtReference(a1, a2);
  if ( v4 == -2147024894 )
    v4 = AppXLookupPerMachineValue(a1, L"DisplayName", 511LL, a2);
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    448LL,
    (__int64)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
