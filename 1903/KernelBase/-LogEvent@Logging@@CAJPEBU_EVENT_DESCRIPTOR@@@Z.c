/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180009DB4
 * Callers:
 *     DeleteStateContainerValue @ 0x180008B00 (DeleteStateContainerValue.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EC4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     DeleteStateAtomValue @ 0x180009820 (DeleteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x180009920 (WriteStateContainerValue.c)
 *     WriteStateAtomValue @ 0x180009A40 (WriteStateAtomValue.c)
 *     ReadStateAtomValue @ 0x180009B50 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180009C90 (ReadStateContainerValue.c)
 *     wil::details::lambda_call__lambda_56a190c169988750062340fc23aeb958___::_lambda_call__lambda_56a190c169988750062340fc23aeb958___ @ 0x18008CD78 (wil--details--lambda_call__lambda_56a190c169988750062340fc23aeb958___--_lambda_call__lambda_56a1.c)
 *     wil::details::lambda_call__lambda_80b24724e12cd87de016925391a06d19___::_lambda_call__lambda_80b24724e12cd87de016925391a06d19___ @ 0x18008CDBC (wil--details--lambda_call__lambda_80b24724e12cd87de016925391a06d19___--_lambda_call__lambda_80b2.c)
 *     wil::details::lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___::_lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___ @ 0x18008CE00 (wil--details--lambda_call__lambda_d1106da00fa25cd413d292f09a85d13e___--_lambda_call__lambda_d110.c)
 *     wil::details::lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___::_lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___ @ 0x18008EFA4 (wil--details--lambda_call__lambda_d63ffb1015535a097a2a550b8dbdc9aa___--_lambda_call__lambda_d63f.c)
 *     CommitStateAtom @ 0x1800D9A50 (CommitStateAtom.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x180009E80 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rcx
  unsigned int v3; // ebx
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rdx
  ULONG v8; // eax
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+38h] [rbp+10h]

  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  v11 = 1;
  if ( Logging::eventRegisteredHandle )
    goto LABEL_16;
  RtlReleaseSRWLockShared(&Logging::lock);
  v11 = 0;
  v5 = Logging::Initialize();
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5,
      v9);
    goto LABEL_4;
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  v11 = 1;
  if ( Logging::eventRegisteredHandle )
  {
LABEL_16:
    if ( !EtwEventEnabled(v2, EventDescriptor)
      || (v8 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL)) == 0 )
    {
      v3 = 0;
      goto LABEL_4;
    }
    v6 = v8;
    v7 = 269LL;
  }
  else
  {
    v6 = 1359LL;
    v7 = 263LL;
  }
  v3 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v7,
         (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
         (const char *)v6,
         v9);
LABEL_4:
  if ( v11 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return v3;
}
