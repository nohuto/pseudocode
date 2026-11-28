/*
 * XREFs of sub_1802AF5E4 @ 0x1802AF5E4
 * Callers:
 *     sub_1802AF3F8 @ 0x1802AF3F8 (sub_1802AF3F8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802AF5E4(__int64 a1)
{
  signed int v1; // ebx
  HLOCAL v3; // rax
  DWORD cbSid; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v1 = -2147024882;
    cbSid = 68;
    v3 = LocalAlloc(0x40u, 0x44uLL);
    *(_QWORD *)(a1 + 40) = v3;
    if ( v3 )
    {
      if ( CreateWellKnownSid(WinWorldSid, 0LL, v3, &cbSid) )
      {
        return 0;
      }
      else
      {
        v1 = sub_180036360();
        if ( v1 < 0 )
        {
          LocalFree(*(HLOCAL *)(a1 + 40));
          *(_QWORD *)(a1 + 40) = 0LL;
        }
      }
    }
  }
  return (unsigned int)v1;
}
