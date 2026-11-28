/*
 * XREFs of SHELL32_723 @ 0x1800B9890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800B9930 @ 0x1800B9930 (sub_1800B9930.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_723(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  char v7[48]; // [rsp+20h] [rbp-48h] BYREF

  *a2 = 0LL;
  v3 = sub_1800B9930();
  v4 = sub_180056860(v7, 23LL, (const char *)L"SessionInfo\\%d", v3);
  if ( v4 >= 0 )
  {
    LODWORD(v5) = PathIsRootW_0((LPCWSTR)1);
    *a2 = v5;
    if ( !v5 )
      return (unsigned int)sub_180036360();
  }
  return (unsigned int)v4;
}
