/*
 * XREFs of sub_180353470 @ 0x180353470
 * Callers:
 *     sub_1803528E0 @ 0x1803528E0 (sub_1803528E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 */

__int64 __fastcall sub_180353470(__int64 a1)
{
  unsigned int v1; // ebx
  void *v2; // rdi
  DWORD BytesReturned; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void *)sub_180353BDC(a1, 0x80000000LL, 3LL);
  if ( v2 != (void *)-1LL )
  {
    v1 = DeviceIoControl(v2, 0x2D4800u, 0LL, 0, 0LL, 0, &BytesReturned, 0LL);
    CloseHandle(v2);
  }
  return v1;
}
