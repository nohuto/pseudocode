/*
 * XREFs of sub_180557F58 @ 0x180557F58
 * Callers:
 *     sub_1802AE6BC @ 0x1802AE6BC (sub_1802AE6BC.c)
 *     sub_18050A274 @ 0x18050A274 (sub_18050A274.c)
 *     sub_180559BAC @ 0x180559BAC (sub_180559BAC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180557F58(const WCHAR *a1, WCHAR *a2, __int64 a3, _WORD *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  PWSTR v9; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW_0(a1, 0x5Cu);
    v9 = v8;
    if ( v8 )
    {
      v7 = sub_180055790(a4, 257LL, (__int64)(v8 + 1));
      if ( v7 >= 0 )
      {
        v7 = sub_180062464(a2, 256LL, (__int64)a1, v9 - a1);
        if ( v7 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, a2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v7 = sub_180055790(a4, 257LL, (__int64)a1);
      if ( v7 >= 0 )
LABEL_9:
        *a2 = 0;
    }
  }
  return (unsigned int)v7;
}
