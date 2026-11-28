/*
 * XREFs of sub_18006D0A0 @ 0x18006D0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18006CFC0 @ 0x18006CFC0 (sub_18006CFC0.c)
 *     sub_18006D170 @ 0x18006D170 (sub_18006D170.c)
 *     sub_18006D1C8 @ 0x18006D1C8 (sub_18006D1C8.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006D0A0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  unsigned int DriveNumberW; // eax
  volatile signed __int32 *v6; // rbx
  LPVOID v8[2]; // [rsp+40h] [rbp-248h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+60h] [rbp-228h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180622D60, a3, 1LL, v9);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    v8[0] = sub_180040F50(0x58uLL);
    if ( v8[0] )
    {
      DriveNumberW = PathGetDriveNumberW(Buffer);
      v6 = (volatile signed __int32 *)sub_18006D1C8(v8[0], DriveNumberW);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      if ( (unsigned int)sub_18006CFC0((__int64)v6, 0) != 10 )
      {
        _InterlockedIncrement(v6 + 2);
        if ( !(unsigned int)SHCORE_162(sub_180239FA0, v6, 0LL, 0LL, 0LL, 0LL, 0) )
          sub_18006D170((LPVOID)v6);
      }
      sub_18006D170((LPVOID)v6);
    }
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v3, &unk_180621230, v4, 1LL, v8);
  return 0LL;
}
