/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x1802385C8
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180239200 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateSharedMutex @ 0x1800D7B68 (SHCreateSharedMutex.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_EnterExclusive(CLowDiskSpaceUI *this)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  __int64 v4; // rcx
  unsigned __int16 v6[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3
    || (StringCchPrintfW(v6, 32LL, L"LowDiskOn%C", *((unsigned __int16 *)this + 6)),
        SHCreateSharedMutex(v4, v6, (_QWORD *)this + 3),
        (v3 = (void *)*((_QWORD *)this + 3)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
