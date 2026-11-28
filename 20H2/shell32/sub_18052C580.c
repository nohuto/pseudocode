/*
 * XREFs of sub_18052C580 @ 0x18052C580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18052C580(__int64 a1, const WCHAR *a2, __int64 a3)
{
  unsigned int v5; // ebx
  DWORD pcbData; // [rsp+30h] [rbp-138h] BYREF
  DWORD pdwType[3]; // [rsp+34h] [rbp-134h] BYREF
  OLECHAR pvData[136]; // [rsp+40h] [rbp-128h] BYREF

  if ( !a3 )
    return 2147942487LL;
  if ( *(_DWORD *)(a1 + 16) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    pcbData = 260;
    v5 = 1;
    if ( !SHRegGetValueFromHKCUHKLM(
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            a2,
            0xFFFF,
            pdwType,
            pvData,
            &pcbData)
      && pdwType[0] )
    {
      if ( pdwType[0] <= 2 )
      {
        return (unsigned int)sub_1800E39B4(pvData, a3);
      }
      else if ( pdwType[0] == 4 )
      {
        v5 = 0;
        *(_WORD *)a3 = 3;
        *(_DWORD *)(a3 + 8) = *(_DWORD *)pvData;
      }
    }
  }
  return v5;
}
