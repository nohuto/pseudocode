/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x180393968
 * Callers:
 *     ??_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z @ 0x18038F2C8 (--_GCFDFolderNotifySourceWrapper@@AEAAPEAXI@Z.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1803920CC (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180398D20 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x18038F110 (--1CFDFolderNotifySource@@AEAA@XZ.c)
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
