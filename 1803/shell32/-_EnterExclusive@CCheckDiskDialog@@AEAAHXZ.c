/*
 * XREFs of ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x1801B45FC
 * Callers:
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1801B3570 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHCreateSharedMutex @ 0x1804713F8 (SHCreateSharedMutex.c)
 */

__int64 __fastcall CCheckDiskDialog::_EnterExclusive(CCheckDiskDialog *this)
{
  unsigned int v2; // ebx
  void *v3; // rcx
  unsigned int DriveNumberW; // eax
  __int64 v5; // rcx
  unsigned __int16 v7[32]; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0;
  v3 = (void *)*((_QWORD *)this + 6);
  if ( v3
    || (DriveNumberW = PathGetDriveNumberW(*((LPCWSTR *)this + 4)),
        StringCchPrintfW(v7, 32LL, L"CheckDiskUI%d", DriveNumberW),
        SHCreateSharedMutex(v5, v7, (char *)this + 48),
        (v3 = (void *)*((_QWORD *)this + 6)) != 0LL) )
  {
    if ( !WaitForSingleObject(v3, 0) )
      return 1;
  }
  return v2;
}
