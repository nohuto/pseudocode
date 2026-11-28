/*
 * XREFs of GetTimeZoneDisplayName @ 0x1801DEAC0
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E76C0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetMUIString @ 0x1801DD74C (GetMUIString.c)
 *     ExtractTimeZoneId @ 0x1801DD87C (ExtractTimeZoneId.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall GetTimeZoneDisplayName(char *a1, __int64 a2, char *a3)
{
  char *v4; // rdi
  int TimeZoneId; // ebx
  __int64 v6; // rax
  signed int v7; // eax
  int v8; // r8d
  __int64 v9; // rdx
  HKEY v10; // r8
  HKEY v11; // r9
  WCHAR v13[128]; // [rsp+30h] [rbp-228h] BYREF
  unsigned __int16 v14[128]; // [rsp+130h] [rbp-128h] BYREF

  v4 = a1;
  TimeZoneId = -2147024809;
  if ( a3 )
  {
    *(_WORD *)a3 = 0;
    if ( a1 )
    {
      v6 = 128LL;
      do
      {
        if ( !*(_WORD *)a1 )
          break;
        a1 += 2;
        --v6;
      }
      while ( v6 );
      v7 = v6 == 0 ? 0x80070057 : 0;
    }
    else
    {
      v7 = -2147024809;
    }
    if ( v7 >= 0 )
    {
      memset_0(v13, 0, sizeof(v13));
      TimeZoneId = ExtractTimeZoneId(v4, (unsigned __int16 *)v13, v8, 0LL);
      if ( TimeZoneId >= 0 )
      {
        TimeZoneId = GetMUIString(v13, v9, v10, v11, v14);
        if ( TimeZoneId >= 0 )
          StringCchCopyW(a3, 128LL, (char *)v14);
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
