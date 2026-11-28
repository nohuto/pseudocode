/*
 * XREFs of SHParseUserName @ 0x18052B5E0
 * Callers:
 *     ?SHIsAccountDomainUser@@YA_NPEBG@Z @ 0x1802776F8 (-SHIsAccountDomainUser@@YA_NPEBG@Z.c)
 *     ?_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z @ 0x1804E0E64 (-_GetAccountProps@@YAJPEBGPEAPEAUIPropertyStore@@@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x18052D354 (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180052578 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall SHParseUserName(unsigned __int16 *a1, char *a2, __int64 a3, char *a4)
{
  int v7; // ebx
  PWSTR v8; // rax
  PWSTR v9; // rdi
  DWORD nSize; // [rsp+20h] [rbp-58h] BYREF
  WCHAR Buffer[16]; // [rsp+28h] [rbp-50h] BYREF

  v7 = -2147467259;
  if ( a1 )
  {
    v8 = StrChrW(a1, 0x5Cu);
    v9 = v8;
    if ( v8 )
    {
      v7 = StringCchCopyW(a4, 257LL, (char *)v8 + 2);
      if ( v7 >= 0 )
      {
        v7 = StringCchCopyNW(a2, 256LL, (char *)a1, v9 - a1);
        if ( v7 >= 0 )
        {
          nSize = 16;
          if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, Buffer, &nSize) && !lstrcmpiW(Buffer, (LPCWSTR)a2) )
            goto LABEL_9;
        }
      }
    }
    else
    {
      v7 = StringCchCopyW(a4, 257LL, (char *)a1);
      if ( v7 >= 0 )
LABEL_9:
        *(_WORD *)a2 = 0;
    }
  }
  return (unsigned int)v7;
}
