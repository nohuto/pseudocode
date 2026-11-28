/*
 * XREFs of ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x180189D9C
 * Callers:
 *     ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x180182158 (-OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801121B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GameBarWatchDog::GameBarActivated(char *Context, DWORD dwProcessId)
{
  unsigned int LastError; // edi
  _RTL_CRITICAL_SECTION *v6; // rbx
  HANDLE *v7; // rbx
  char *v8; // rcx
  HANDLE v9; // rax
  const char *v10; // r9
  char *v11; // rcx
  void *v12; // r14
  __int64 v13; // rdx
  char *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  if ( !dwProcessId )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v6 = (_RTL_CRITICAL_SECTION *)(Context + 8);
  EnterCriticalSection((LPCRITICAL_SECTION)(Context + 8));
  v16 = v6;
  v7 = (HANDLE *)(Context + 56);
  if ( *((_QWORD *)Context + 7) )
  {
    UnregisterWait(*v7);
    *v7 = 0LL;
  }
  v8 = (char *)*((_QWORD *)Context + 6);
  if ( v8 )
  {
    *((_QWORD *)Context + 6) = 0LL;
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
  }
  v9 = OpenProcess(0x100000u, 0, dwProcessId);
  v11 = (char *)*((_QWORD *)Context + 6);
  v12 = v9;
  *((_QWORD *)Context + 6) = 0LL;
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  *((_QWORD *)Context + 6) = v12;
  if ( !v12 )
  {
    v13 = 130LL;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\gamebarwatchdog.cpp",
                  v10);
    goto LABEL_18;
  }
  if ( !RegisterWaitForSingleObject((PHANDLE)Context + 7, v12, GameBarTerminationCallback, Context, 0xFFFFFFFF, 8u) )
  {
    *((_DWORD *)Context + 16) = 0;
    v14 = (char *)*((_QWORD *)Context + 6);
    *((_QWORD *)Context + 6) = 0LL;
    if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v14);
    v13 = 142LL;
    goto LABEL_17;
  }
  *((_DWORD *)Context + 16) = dwProcessId;
LABEL_18:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  return LastError;
}
