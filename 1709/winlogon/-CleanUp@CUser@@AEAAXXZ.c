/*
 * XREFs of ?CleanUp@CUser@@AEAAXXZ @ 0x14001C340
 * Callers:
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14001C550 (--_ECUser@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400174C4 (-StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 *     ?DeactivateLogonHoursTimers@CUser@@QEAAXXZ @ 0x140019908 (-DeactivateLogonHoursTimers@CUser@@QEAAXXZ.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001A044 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z @ 0x14006534C (-StopAndReleaseTimer@@YAXPEAPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall CUser::CleanUp(CUser *this)
{
  HANDLE *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  HKEY v7; // rcx
  HANDLE v8; // rax
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rdi
  HANDLE v12; // rax

  CUser::DeactivateLogonHoursTimers(this);
  CUser::StopDeferredPostAuthenticationWork(this);
  v2 = qword_14009A970;
  v3 = 13LL;
  do
  {
    if ( *v2 )
    {
      CloseHandle(*v2);
      *v2 = 0LL;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  AcquireSRWLockExclusive((PSRWLOCK)this + 57);
  if ( *((_DWORD *)this + 139) == 1 )
    CUser::StopWinlogonRegistryKeyListener(this);
  if ( *((_DWORD *)this + 117) == 2 )
  {
    *((_DWORD *)this + 117) = 1;
    if ( this != (CUser *)-456LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 57);
    StopAndReleaseTimer((struct _TP_TIMER **)this + 63);
    AcquireSRWLockExclusive((PSRWLOCK)this + 57);
    CUser::StopUserPresencePollingUnderLock(this);
  }
  if ( this != (CUser *)-456LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 57);
  v4 = (void *)*((_QWORD *)this + 50);
  if ( v4 && WaitForSingleObject(v4, 0) != 258 )
  {
    CloseHandle(*((HANDLE *)this + 50));
    *((_QWORD *)this + 50) = 0LL;
  }
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
  *((_QWORD *)this + 13) = 0LL;
  if ( *((_QWORD *)this + 14) )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, *((LPVOID *)this + 14));
    *((_QWORD *)this + 14) = 0LL;
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, *((LPVOID *)this + 20));
  *((_QWORD *)this + 20) = 0LL;
  HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 32));
  *((_QWORD *)this + 32) = 0LL;
  v7 = (HKEY)*((_QWORD *)this + 28);
  if ( v7 )
  {
    RegCloseKey(v7);
    *((_QWORD *)this + 28) = 0LL;
  }
  v8 = GetProcessHeap();
  HeapFree(v8, 0, *((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  v9 = (void *)*((_QWORD *)this + 17);
  if ( v9 )
  {
    NtClose(v9);
    *((_QWORD *)this + 17) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 18);
  if ( v10 )
  {
    NtClose(v10);
    *((_QWORD *)this + 18) = 0LL;
  }
  if ( *((_QWORD *)this + 55) )
    UHHeapFree((char *)this + 440);
  if ( *((_QWORD *)this + 27) )
  {
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 27));
    *((_QWORD *)this + 27) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 29);
  if ( v11 )
  {
    if ( *((_DWORD *)this + 60) )
    {
      LsaFreeReturnBuffer(*((PVOID *)this + 29));
    }
    else
    {
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
    }
    *((_QWORD *)this + 29) = 0LL;
  }
}
