/*
 * XREFs of GetRTZIForYearInLocalTime @ 0x1801F0B58
 * Callers:
 *     SetSystemTimeZone @ 0x1801F117C (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     GetDstDataForYear @ 0x1801F20A8 (GetDstDataForYear.c)
 */

__int64 __fastcall GetRTZIForYearInLocalTime(HKEY hKey, __int64 a2, __int64 a3)
{
  int DstDataForYear; // ebx
  int v6; // ecx
  __int128 v7; // xmm1
  __int64 v8; // xmm0_8
  _BYTE v10[8]; // [rsp+20h] [rbp-78h] BYREF
  HKEY hKeya; // [rsp+28h] [rbp-70h]
  __int128 v12; // [rsp+34h] [rbp-64h]
  __int128 v13; // [rsp+44h] [rbp-54h]
  __int64 v14; // [rsp+54h] [rbp-44h]
  int v15; // [rsp+5Ch] [rbp-3Ch]

  memset_0(v10, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    v6 = v15;
    v7 = v13;
    *(_OWORD *)a3 = v12;
    v8 = v14;
    *(_OWORD *)(a3 + 16) = v7;
    *(_QWORD *)(a3 + 32) = v8;
    *(_DWORD *)(a3 + 40) = v6;
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
