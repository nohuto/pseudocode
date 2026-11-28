/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800163D8
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000C4BC (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ReadStateAtomValue @ 0x1800147C0 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x180016310 (ReadStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x180070E50 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180070FF0 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800721F0 (WriteStateContainerValue.c)
 *     DeleteStateContainerValue @ 0x18007BA80 (DeleteStateContainerValue.c)
 *     CommitStateAtom @ 0x1800DFE50 (CommitStateAtom.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800450A8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180049510 (-Initialize@Logging@@CAJXZ.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  REGHANDLE v2; // rcx
  int v3; // ebx
  int v5; // eax
  ULONG v6; // eax
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v9; // [rsp+48h] [rbp+10h]

  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  v9 = 1;
  if ( Logging::eventRegisteredHandle )
    goto LABEL_16;
  RtlReleaseSRWLockShared(&Logging::lock);
  v9 = 0;
  v3 = Logging::Initialize();
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x122,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v3,
      (int)"Initialize",
      v7);
    goto LABEL_4;
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  v2 = Logging::eventRegisteredHandle;
  v9 = 1;
  if ( Logging::eventRegisteredHandle )
  {
LABEL_16:
    if ( !EtwEventEnabled(v2, EventDescriptor)
      || (v6 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 0, 0LL)) == 0 )
    {
      v3 = 0;
      goto LABEL_4;
    }
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x12E,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)v6,
           (unsigned int)"EtwEventWrite",
           v7);
  }
  else
  {
    v5 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x128,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)0x54F,
           (unsigned int)"RtlAcquireSRWLockShared",
           v7);
  }
  v3 = v5;
LABEL_4:
  if ( v9 )
    RtlReleaseSRWLockShared(&Logging::lock);
  return (unsigned int)v3;
}
