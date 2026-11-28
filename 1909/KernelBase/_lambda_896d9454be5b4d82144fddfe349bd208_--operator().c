/*
 * XREFs of _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x18009048C
 * Callers:
 *     ?FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DB924 (-FixStructuredRoamingTimestamps@RoamingTimestampFixer@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x18006B0C0 (CloseStateContainer.c)
 *     CreateStateContainer @ 0x1800731D0 (CreateStateContainer.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800D93BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DBC6C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_896d9454be5b4d82144fddfe349bd208_::operator()(__int64 a1)
{
  void *StateContainer; // rax
  const char *v3; // r9
  void *v4; // rbx
  unsigned int LastError; // eax
  unsigned int v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  StateContainer = (void *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v4 = StateContainer;
  if ( !StateContainer )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5E,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  v3);
LABEL_5:
    v8 = LastError;
    goto LABEL_7;
  }
  v7 = WalkStructuredState::Walk(
         StateContainer,
         *(const struct _FILETIME **)(a1 + 8),
         *(const struct _FILETIME **)(a1 + 16),
         *(const struct _FILETIME **)(a1 + 24));
  if ( v7 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x60,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  (const char *)v7);
    goto LABEL_5;
  }
  v8 = 0;
LABEL_7:
  if ( v4 )
    CloseStateContainer(v4, v6);
  return v8;
}
