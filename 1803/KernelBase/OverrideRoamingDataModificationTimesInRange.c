/*
 * XREFs of OverrideRoamingDataModificationTimesInRange @ 0x1800C4EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180028504 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C47DC (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C77A4 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall OverrideRoamingDataModificationTimesInRange(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v4; // ebx
  __int64 v5; // rdx
  int fixed; // eax
  __int64 v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v5 = 1184LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_13;
  }
  if ( !a2 || !a3 || !a4 )
  {
    v4 = -2147024809;
    v5 = 1185LL;
    goto LABEL_12;
  }
  fixed = RoamingTimestampFixer::FixRoamingTimestamps(a1, a2, a3, a4);
  v4 = fixed;
  if ( fixed >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)fixed);
  if ( v4 >= 0 )
  {
    SetLastError_0(0);
    return 1LL;
  }
LABEL_13:
  Logging::LogApiSetError(L"OverrideRoamingDataModificationTimesInRange", v4);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4AB,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, 1195LL, v8, (const char *)0x8007054FLL);
    __debugbreak();
  }
  SetLastError_0((unsigned __int16)v4);
  return 0LL;
}
