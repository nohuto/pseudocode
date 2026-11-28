/*
 * XREFs of sub_1801C5E9C @ 0x1801C5E9C
 * Callers:
 *     sub_1801C659C @ 0x1801C659C (sub_1801C659C.c)
 *     sub_180276654 @ 0x180276654 (sub_180276654.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18003D210 @ 0x18003D210 (sub_18003D210.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801C5E9C(WCHAR **a1, const void *a2, __int64 a3)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-48h]
  DWORD nSize; // [rsp+28h] [rbp-40h]
  va_list Arguments; // [rsp+40h] [rbp-28h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = sub_18003D210((__int64)a1, v5, a3);
    if ( v7 < 0 )
      goto LABEL_7;
    nSize = (unsigned int)a1[2];
    lpBuffer = *a1;
    Arguments = (va_list)a3;
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, &Arguments) )
      break;
    v7 = sub_180036360();
    if ( v7 != -2147024774 )
      goto LABEL_10;
    v8 = (unsigned __int64)a1[2];
    v5 = v8 + 32;
    if ( v8 + 32 < v8 )
    {
      v7 = -2147024362;
      goto LABEL_7;
    }
  }
  v7 = 0;
LABEL_10:
  if ( v7 < 0 )
  {
LABEL_7:
    sub_1800B14A0((__int64)a1);
    return (unsigned int)v7;
  }
  a1[1] = (WCHAR *)-1LL;
  return (unsigned int)v7;
}
