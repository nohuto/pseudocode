/*
 * XREFs of NlsUpdateSystemLocale @ 0x1800C40A0
 * Callers:
 *     <none>
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x180012E68 (SetupSystemLocaleHashNode.c)
 *     GetLocaleInfoEx @ 0x18003EE50 (GetLocaleInfoEx.c)
 */

__int64 __fastcall NlsUpdateSystemLocale(PCWSTR LocaleName, int a2)
{
  unsigned int v2; // ebx
  int v6; // eax
  int v7; // ecx
  wchar_t v8[4]; // [rsp+40h] [rbp+8h] BYREF
  __int64 LCData; // [rsp+48h] [rbp+10h] BYREF
  DWORD lcid; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LODWORD(LCData) = 0;
  *(_DWORD *)v8 = 0;
  if ( LocaleName )
  {
    if ( a2 != 1 && a2 != 8 )
      return 1004LL;
    GetLocaleInfoEx(LocaleName, 0x20001004u, (LPWSTR)&LCData, 2);
    GetLocaleInfoEx(LocaleName, 0x2000000Bu, v8, 2);
    if ( a2 == 8 || (v6 = LCData) == 0 )
    {
      v6 = 65001;
      wcscpy((wchar_t *)&LCData, L"\xEF\xB7\xA9");
      v7 = 65001;
      wcscpy(v8, L"\xEF\xB7\xA9");
    }
    else
    {
      v7 = *(_DWORD *)v8;
    }
    if ( v6 == gAnsiCodePage && v7 == gOemCodePage )
    {
      if ( RtlLocaleNameToLcid(LocaleName, &lcid, 0) < 0 )
        return RtlNtStatusToDosError(0);
      if ( (lcid & 0x3FF) != 0 )
      {
        if ( NtSetDefaultLocale(0, lcid) >= 0 )
        {
          SetupSystemLocaleHashNode(1);
          return v2;
        }
        return RtlNtStatusToDosError(0);
      }
    }
  }
  return 87LL;
}
