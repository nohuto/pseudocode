/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803602A8
 * Callers:
 *     ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x18035BCD4 (--_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x18035EA5C (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803655B0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x18035BB80 (--1CFDFolderNotifySource@@AEAA@XZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // edi

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  g_pcnsFDNotifySource = (struct CFDFolderNotifySource *)(-(__int64)(v2 != 0) & (unsigned __int64)g_pcnsFDNotifySource);
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource(this);
    operator delete(this);
  }
  return v2;
}
