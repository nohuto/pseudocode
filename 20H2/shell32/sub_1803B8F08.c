/*
 * XREFs of sub_1803B8F08 @ 0x1803B8F08
 * Callers:
 *     sub_1800A5980 @ 0x1800A5980 (sub_1800A5980.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_1803B8F08()
{
  char v0; // bl
  SOCKET v1; // rax
  struct WSAData WSAData; // [rsp+20h] [rbp-1B8h] BYREF

  v0 = 0;
  if ( !WSAStartup(0x101u, &WSAData) )
  {
    if ( WSAData.wVersion == 257 )
    {
      v1 = socket(26, 1, 0);
      if ( v1 != -1LL )
      {
        closesocket(v1);
        v0 = 1;
      }
    }
    WSACleanup();
  }
  return v0;
}
