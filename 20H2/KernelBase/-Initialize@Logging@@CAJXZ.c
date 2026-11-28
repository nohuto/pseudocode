/*
 * XREFs of ?Initialize@Logging@@CAJXZ @ 0x180006D58
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180005E58 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 * Callees:
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 Logging::Initialize(void)
{
  unsigned int v0; // ebx
  unsigned int v1; // eax
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  RtlAcquireSRWLockExclusive(&Logging::lock);
  v0 = 0;
  if ( !Logging::eventRegisteredHandle )
  {
    v1 = EtwEventRegister(&StateManagerProviderId, 0LL, 0LL, &Logging::eventRegisteredHandle);
    if ( v1 )
      v0 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x108,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v1,
             (unsigned int)"EtwEventRegister",
             v3);
  }
  RtlReleaseSRWLockExclusive(&Logging::lock);
  return v0;
}
