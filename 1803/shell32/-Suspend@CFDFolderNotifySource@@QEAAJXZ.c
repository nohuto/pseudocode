/*
 * XREFs of ?Suspend@CFDFolderNotifySource@@QEAAJXZ @ 0x1802F9DF4
 * Callers:
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1802F9E70 (-Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySource::Suspend(CFDFolderNotifySource *this)
{
  unsigned int v2; // eax
  void *v3; // rcx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = *((_DWORD *)this + 8);
  if ( v2 )
  {
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
    {
      UnregisterWaitEx(v3, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 1) = 0LL;
      v2 = *((_DWORD *)this + 8);
    }
    SHQueueUserWorkItem(CFDFolderNotifySource::s_CleanUpThreadProc, v2, 0LL, 0LL, 0LL, 0LL, 0);
    *((_DWORD *)this + 8) = 0;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return 0LL;
}
