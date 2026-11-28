/*
 * XREFs of GetOffsetAtLocalTime @ 0x1801F14A0
 * Callers:
 *     GetUtcFromLocalTimeAndOffset @ 0x1801F16E4 (GetUtcFromLocalTimeAndOffset.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     FindOffsetAtLocalTime @ 0x1801F2B3C (FindOffsetAtLocalTime.c)
 *     GetDstDataForYear @ 0x1801F2FB8 (GetDstDataForYear.c)
 */

__int64 __fastcall GetOffsetAtLocalTime(HKEY hKey, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  int DstDataForYear; // ebx
  __int64 v9; // r8
  _BYTE v11[8]; // [rsp+30h] [rbp-88h] BYREF
  HKEY hKeya; // [rsp+38h] [rbp-80h]
  __int16 v13; // [rsp+40h] [rbp-78h]
  _BYTE v14[52]; // [rsp+4Ch] [rbp-6Ch] BYREF

  memset_0(v11, 0, 0x48uLL);
  DstDataForYear = GetDstDataForYear(hKey);
  if ( DstDataForYear >= 0 )
  {
    if ( (a4 & 2) != 0 )
    {
      memset_0(v14, 0, 0x24uLL);
      v13 = 0;
    }
    DstDataForYear = FindOffsetAtLocalTime(v11, a2, v9, a5);
  }
  if ( hKeya )
    RegCloseKey(hKeya);
  return (unsigned int)DstDataForYear;
}
