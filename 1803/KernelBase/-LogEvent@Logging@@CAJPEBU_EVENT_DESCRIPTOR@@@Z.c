/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18002B854
 * Callers:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180029540 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ReadStateContainerValue @ 0x18002ACF0 (ReadStateContainerValue.c)
 *     ReadStateAtomValue @ 0x18002B790 (ReadStateAtomValue.c)
 *     WriteStateAtomValue @ 0x180064A30 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x1800653A0 (WriteStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x18006ABB0 (DeleteStateAtomValue.c)
 *     DeleteStateContainerValue @ 0x180070DF0 (DeleteStateContainerValue.c)
 *     CommitStateAtom @ 0x1800C4930 (CommitStateAtom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180071748 (-Initialize@Logging@@CAJXZ.c)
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
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)v5);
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
