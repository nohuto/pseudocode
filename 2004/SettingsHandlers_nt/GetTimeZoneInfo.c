/*
 * XREFs of GetTimeZoneInfo @ 0x1801DE5B8
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E76C0 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     SetSystemTimeZone @ 0x1801DE6DC (SetSystemTimeZone.c)
 * Callees:
 *     GetTimeZonesRoot @ 0x1801DD124 (GetTimeZonesRoot.c)
 *     GetTimeZoneKey @ 0x1801DD348 (GetTimeZoneKey.c)
 *     GetTimeZoneInfoDetails @ 0x1801DD698 (GetTimeZoneInfoDetails.c)
 *     ExtractTimeZoneId @ 0x1801DD87C (ExtractTimeZoneId.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall GetTimeZoneInfo(char *a1, __int64 a2)
{
  char *v3; // rsi
  int TimeZoneId; // ebx
  __int64 v5; // rax
  signed int v6; // eax
  int v7; // r8d
  int v8; // eax
  HKEY v10; // [rsp+20h] [rbp-148h] BYREF
  int v11; // [rsp+28h] [rbp-140h]
  HKEY hKey; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v13[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = a1;
  TimeZoneId = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    if ( a1 )
    {
      v5 = 128LL;
      do
      {
        if ( !*(_WORD *)a1 )
          break;
        a1 += 2;
        --v5;
      }
      while ( v5 );
      v6 = v5 == 0 ? 0x80070057 : 0;
    }
    else
    {
      v6 = -2147024809;
    }
    if ( v6 >= 0 )
    {
      memset_0(v13, 0, sizeof(v13));
      TimeZoneId = ExtractTimeZoneId(v3, v13, v7, 0LL);
      if ( TimeZoneId >= 0 )
      {
        TimeZoneId = GetTimeZonesRoot(&v10);
        if ( TimeZoneId >= 0 )
        {
          TimeZoneId = GetTimeZoneKey(v10, (const WCHAR *)v13, &hKey);
          if ( TimeZoneId >= 0 )
          {
            TimeZoneId = GetTimeZoneInfoDetails(hKey, &v10);
            if ( TimeZoneId >= 0 )
            {
              v8 = v11;
              *(_QWORD *)a2 = v10;
              *(_DWORD *)(a2 + 8) = v8;
            }
            RegCloseKey(hKey);
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
