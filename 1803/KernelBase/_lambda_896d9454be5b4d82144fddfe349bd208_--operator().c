/*
 * XREFs of _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x1800C74EC
 * Callers:
 *     ?FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C77A4 (-FixRoamingTimestamps@RoamingTimestampFixer@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     CreateStateContainer @ 0x180028000 (CreateStateContainer.c)
 *     CloseStateContainer @ 0x18002ABC0 (CloseStateContainer.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C46DC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C7B7C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall lambda_896d9454be5b4d82144fddfe349bd208_::operator()(__int64 a1)
{
  HKEY *StateContainer; // rax
  const char *v3; // r9
  HKEY *v4; // rbx
  unsigned int LastError; // eax
  unsigned int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  StateContainer = (HKEY *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v4 = StateContainer;
  if ( !StateContainer )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x5E,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  v3);
LABEL_5:
    v7 = LastError;
    goto LABEL_7;
  }
  v6 = WalkStructuredState::Walk(
         StateContainer,
         *(const struct _FILETIME **)(a1 + 8),
         *(const struct _FILETIME **)(a1 + 16),
         *(const struct _FILETIME **)(a1 + 24));
  if ( v6 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x60,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
                  (const char *)v6);
    goto LABEL_5;
  }
  v7 = 0;
LABEL_7:
  if ( v4 )
    CloseStateContainer(v4);
  return v7;
}
