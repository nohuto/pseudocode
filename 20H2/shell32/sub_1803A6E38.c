/*
 * XREFs of sub_1803A6E38 @ 0x1803A6E38
 * Callers:
 *     sub_1803A8F90 @ 0x1803A8F90 (sub_1803A8F90.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803A6AC0 @ 0x1803A6AC0 (sub_1803A6AC0.c)
 *     sub_1803A6D04 @ 0x1803A6D04 (sub_1803A6D04.c)
 *     sub_1803A8DBC @ 0x1803A8DBC (sub_1803A8DBC.c)
 */

__int64 __fastcall sub_1803A6E38(__int64 a1, void *a2)
{
  unsigned int v3; // edi
  HSTRING string; // [rsp+40h] [rbp-248h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-240h] BYREF
  _BYTE pvData[544]; // [rsp+50h] [rbp-238h] BYREF

  pcbData = 540;
  v3 = 4;
  if ( !SHRegQueryUSValueW(a2, L"Bitmap", 0LL, pvData, &pcbData, 0, 0LL, 0) )
  {
    v3 = sub_1803A6D04(a1, (__int64)pvData);
    if ( v3 != 4 )
    {
      if ( *(_QWORD *)(a1 + 48) )
      {
        string = 0LL;
        if ( (int)sub_1803A8DBC(&string, pvData) >= 0 )
          sub_1803A6AC0(*(_QWORD *)(a1 + 48), 0, (RTL_SRWLOCK *)string, 1);
        if ( string )
          WindowsDeleteString(string);
      }
    }
  }
  return v3;
}
