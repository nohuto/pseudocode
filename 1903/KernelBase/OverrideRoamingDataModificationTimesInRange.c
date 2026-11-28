/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x1800D9FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFBC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000C0F0 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D98FC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC024 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int fixed; // eax
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v5 = 1194LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4);
    goto LABEL_13;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v4 = -2147024809;
    v5 = 1195LL;
    goto LABEL_12;
  }
  fixed = RoamingTimestampFixer::FixRoamingTimestamps(a1, a2, a3, a4);
  v4 = fixed;
  if ( fixed >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AD,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)fixed);
  if ( (v4 & 0x80000000) == 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_13:
  Logging::LogApiSetError(L"OverrideRoamingDataModificationTimesInRange", v4);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4B5,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 1205LL, v8, (const char *)v4);
    JUMPOUT(0x1800DA0B5LL);
  }
  SetLastError_0((unsigned __int16)v4);
  return 0LL;
}
