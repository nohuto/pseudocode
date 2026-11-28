/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180031884
 * Callers:
 *     DeleteStateContainerValue @ 0x18000DCA0 (DeleteStateContainerValue.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180017220 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ReadStateAtomValue @ 0x18002FE60 (ReadStateAtomValue.c)
 *     ReadStateContainerValue @ 0x1800317A0 (ReadStateContainerValue.c)
 *     DeleteStateAtomValue @ 0x18006A7C0 (DeleteStateAtomValue.c)
 *     WriteStateAtomValue @ 0x18006A950 (WriteStateAtomValue.c)
 *     WriteStateContainerValue @ 0x18006E8F0 (WriteStateContainerValue.c)
 *     CommitStateAtom @ 0x1800D9D30 (CommitStateAtom.c)
 * Callees:
 *     ?Initialize@Logging@@CAJXZ @ 0x18000D5F8 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
