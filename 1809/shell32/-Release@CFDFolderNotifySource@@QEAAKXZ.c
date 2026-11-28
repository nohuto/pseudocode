/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18035AB08
 * Callers:
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1803592B4 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?Release@CFDFolderNotifySourceWrapper@@UEAAKXZ @ 0x18035AB80 (-Release@CFDFolderNotifySourceWrapper@@UEAAKXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x18035FE60 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x180356400 (--1CFDFolderNotifySource@@AEAA@XZ.c)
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
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
