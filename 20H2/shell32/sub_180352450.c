/*
 * XREFs of sub_180352450 @ 0x180352450
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180353BDC @ 0x180353BDC (sub_180353BDC.c)
 */

__int64 __fastcall sub_180352450(__int64 a1)
{
  unsigned int v1; // ebx
  void *v2; // rdi
  int OutBuffer; // [rsp+40h] [rbp-18h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-14h] BYREF

  v1 = 0;
  v2 = (void *)sub_180353BDC(a1, 0x80000000LL, 7LL);
  if ( v2 != (void *)-1LL )
  {
    if ( DeviceIoControl(v2, 0x90078u, 0LL, 0, &OutBuffer, 4u, &BytesReturned, 0LL) )
      v1 = OutBuffer & 1;
    CloseHandle(v2);
  }
  return v1;
}
