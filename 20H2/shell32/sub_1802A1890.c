/*
 * XREFs of sub_1802A1890 @ 0x1802A1890
 * Callers:
 *     sub_18029D760 @ 0x18029D760 (sub_18029D760.c)
 * Callees:
 *     sub_1800B9930 @ 0x1800B9930 (sub_1800B9930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1802A1890()
{
  unsigned int v0; // edi
  DWORD active; // ebx
  HDESK v2; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( !GetSystemMetrics(4096) )
  {
    active = WTSGetActiveConsoleSessionId();
    if ( (unsigned int)sub_1800B9930() == active )
    {
      if ( SystemParametersInfoW(0x72u, 0, &pvParam, 0) )
      {
        if ( !pvParam )
        {
          v2 = OpenInputDesktop(0, 0, 2u);
          if ( v2 )
          {
            CloseDesktop(v2);
            return 1;
          }
        }
      }
    }
  }
  return v0;
}
