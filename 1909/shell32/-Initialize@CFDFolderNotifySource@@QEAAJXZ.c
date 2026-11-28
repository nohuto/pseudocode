/*
 * XREFs of ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x18035EA5C
 * Callers:
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x18035EAF0 (-Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x180360ED0 (-Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803602A8 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::Initialize(CFDFolderNotifySource *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  AcquireSRWLockShared(&g_srwFDNotifySourceLock);
  if ( !*((_DWORD *)this + 8) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this);
    if ( !(unsigned int)SHQueueUserWorkItem(CFDFolderNotifySource::s_InitThreadProc, this, 0LL, 0LL, 0LL, 0LL, 0) )
    {
      v2 = -2147467259;
      CFDFolderNotifySource::Release(this);
    }
  }
  ReleaseSRWLockShared(&g_srwFDNotifySourceLock);
  return v2;
}
