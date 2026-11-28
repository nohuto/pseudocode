/*
 * XREFs of ?Release@StateLock@@QEAAJXZ @ 0x1800D9274
 * Callers:
 *     ReleaseStateLock @ 0x1800D9CA0 (ReleaseStateLock.c)
 * Callees:
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 */

__int64 __fastcall StateLock::Release(StateLock *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 1);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v2);
  *((_QWORD *)this + 1) = 0LL;
  return 0LL;
}
