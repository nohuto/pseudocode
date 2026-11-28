/*
 * XREFs of ?OnSingletonDeinit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F31D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1800AE768 (McGenEventUnregister.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AFE34 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v8 = &SystemSettings::DataModel::g_licensingDataLock;
  EventUnregister(RegHandle);
  RegHandle = 0LL;
  dword_18035C928 = 0;
  EventUnregister(qword_18035CC10);
  qword_18035CC10 = 0LL;
  dword_18035CBF0 = 0;
  McGenEventUnregister(Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  if ( *((_QWORD *)this + 225) )
    SLUnregisterWindowsEvent(L"msft:rm/event/licensingstatechanged");
  v2 = (void *)*((_QWORD *)this + 226);
  if ( v2 )
  {
    UnregisterWait(v2);
    *((_QWORD *)this + 226) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 225);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 225) = 0LL;
  }
  if ( *((_QWORD *)this + 227) )
    SLUnregisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged");
  v4 = (void *)*((_QWORD *)this + 228);
  if ( v4 )
  {
    UnregisterWait(v4);
    *((_QWORD *)this + 228) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 227);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 227) = 0LL;
  }
  if ( *((_QWORD *)this + 229) )
    SLUnregisterWindowsEvent(L"msft:rm/event/policychanged");
  v6 = (void *)*((_QWORD *)this + 230);
  if ( v6 )
  {
    UnregisterWait(v6);
    *((_QWORD *)this + 230) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 229);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 229) = 0LL;
  }
  operator delete(*((void **)this + 21));
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  *((_QWORD *)this + 235) = 0LL;
  *((_QWORD *)this + 236) = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
}
