/*
 * XREFs of ??0CPathLookupEntry@@QEAA@PEBG0PEAVCMountPoint@@@Z @ 0x180368AF4
 * Callers:
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x180368BE0 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 */

CPathLookupEntry *__fastcall CPathLookupEntry::CPathLookupEntry(
        CPathLookupEntry *this,
        char *a2,
        char *a3,
        struct CMountPoint *a4)
{
  memset_0(this, 0, 0x208uLL);
  memset_0((char *)this + 520, 0, 0x208uLL);
  *((_QWORD *)this + 130) = 0LL;
  *((_DWORD *)this + 262) = 0;
  StringCchCopyW((char *)this, 260LL, a2);
  PathRemoveFileSpecW((LPWSTR)this);
  StringCchCopyW((char *)this + 520, 260LL, a3);
  *((_QWORD *)this + 130) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 12);
  return this;
}
