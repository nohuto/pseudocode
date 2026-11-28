/*
 * XREFs of _lambda_45d3592f36f323bb3c086a35fdf9422b_::operator() @ 0x180101F30
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x180102C60 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x180107994 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_45d3592f36f323bb3c086a35fdf9422b_::operator()(__int64 a1)
{
  void *v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  const struct _FILETIME *v5; // rdx
  const struct _FILETIME *v6; // r8
  const struct _FILETIME *v7; // r9
  int fixed; // edi
  _DWORD *v9; // r10
  char *v11; // [rsp+28h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = **(void ***)a1;
  if ( !v2 )
  {
    v3 = -2147024890;
    v4 = 1201LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    return v3;
  }
  v5 = **(const struct _FILETIME ***)(a1 + 8);
  if ( !v5
    || (v6 = **(const struct _FILETIME ***)(a1 + 16)) == 0LL
    || (v7 = **(const struct _FILETIME ***)(a1 + 24)) == 0LL )
  {
    v3 = -2147024809;
    v4 = 1202LL;
    goto LABEL_10;
  }
  fixed = RoamingTimestampFixer::FixRoamingTimestamps(v2, v5, v6, v7);
  if ( fixed >= 0 )
    return 0LL;
  v9 = **(_DWORD ***)(a1 + 8);
  LODWORD(v11) = v9[1];
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x4B8,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)fixed,
    (int)"FixRoamingTimestamps %u:%u rangeEnd %u:%u override %u:%u",
    v11,
    *v9,
    *(_DWORD *)(**(_QWORD **)(a1 + 16) + 4LL),
    ***(_DWORD ***)(a1 + 16),
    *(_DWORD *)(**(_QWORD **)(a1 + 24) + 4LL),
    ***(_DWORD ***)(a1 + 24));
  return (unsigned int)fixed;
}
