/*
 * XREFs of sub_1800CAB4C @ 0x1800CAB4C
 * Callers:
 *     sub_18000C0E8 @ 0x18000C0E8 (sub_18000C0E8.c)
 *     sub_180043E10 @ 0x180043E10 (sub_180043E10.c)
 *     sub_180055EA0 @ 0x180055EA0 (sub_180055EA0.c)
 *     sub_18006420C @ 0x18006420C (sub_18006420C.c)
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 *     sub_18006C8AC @ 0x18006C8AC (sub_18006C8AC.c)
 *     sub_18008C500 @ 0x18008C500 (sub_18008C500.c)
 *     sub_18008D228 @ 0x18008D228 (sub_18008D228.c)
 *     sub_18008D390 @ 0x18008D390 (sub_18008D390.c)
 *     sub_18008E1F4 @ 0x18008E1F4 (sub_18008E1F4.c)
 *     sub_18009DEE0 @ 0x18009DEE0 (sub_18009DEE0.c)
 *     sub_18009E02C @ 0x18009E02C (sub_18009E02C.c)
 *     sub_1800C6DF0 @ 0x1800C6DF0 (sub_1800C6DF0.c)
 *     sub_1800CA864 @ 0x1800CA864 (sub_1800CA864.c)
 *     sub_1800CA9F8 @ 0x1800CA9F8 (sub_1800CA9F8.c)
 *     sub_1800D0CE0 @ 0x1800D0CE0 (sub_1800D0CE0.c)
 *     sub_1800DFC54 @ 0x1800DFC54 (sub_1800DFC54.c)
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 *     sub_1800F8820 @ 0x1800F8820 (sub_1800F8820.c)
 *     sub_180106570 @ 0x180106570 (sub_180106570.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     sub_180258EF0 @ 0x180258EF0 (sub_180258EF0.c)
 *     sub_1802720D8 @ 0x1802720D8 (sub_1802720D8.c)
 *     sub_1802A09A0 @ 0x1802A09A0 (sub_1802A09A0.c)
 *     sub_1802A40B4 @ 0x1802A40B4 (sub_1802A40B4.c)
 *     sub_1802CCE70 @ 0x1802CCE70 (sub_1802CCE70.c)
 *     sub_180310FB0 @ 0x180310FB0 (sub_180310FB0.c)
 *     sub_180319E68 @ 0x180319E68 (sub_180319E68.c)
 *     sub_1803D3430 @ 0x1803D3430 (sub_1803D3430.c)
 *     sub_1803D8ED0 @ 0x1803D8ED0 (sub_1803D8ED0.c)
 *     sub_180415194 @ 0x180415194 (sub_180415194.c)
 *     sub_18047068C @ 0x18047068C (sub_18047068C.c)
 *     sub_1804D3090 @ 0x1804D3090 (sub_1804D3090.c)
 *     sub_1804D9AF4 @ 0x1804D9AF4 (sub_1804D9AF4.c)
 *     sub_1804E3F38 @ 0x1804E3F38 (sub_1804E3F38.c)
 *     sub_1804E6FE8 @ 0x1804E6FE8 (sub_1804E6FE8.c)
 *     sub_18050AC1C @ 0x18050AC1C (sub_18050AC1C.c)
 *     sub_180558E7C @ 0x180558E7C (sub_180558E7C.c)
 *     sub_180559C54 @ 0x180559C54 (sub_180559C54.c)
 *     sub_180577080 @ 0x180577080 (sub_180577080.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CAB4C(HKEY a1, const WCHAR *a2, const WCHAR *a3, __int16 a4, _DWORD *a5)
{
  LSTATUS ValueW; // eax
  unsigned int v6; // ecx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // [rsp+40h] [rbp-28h] BYREF
  DWORD v11; // [rsp+44h] [rbp-24h] BYREF
  DWORD v12; // [rsp+48h] [rbp-20h] BYREF

  v11 = 0;
  v12 = 4;
  ValueW = RegGetValueW(a1, a2, a3, ((a4 & 0x100) << 8) | 0x10000012, &v11, &v10, &v12);
  LOWORD(v6) = 13;
  if ( !ValueW )
  {
    if ( v11 == 4 )
    {
      if ( v10 <= 1 )
      {
        v8 = 0;
        v9 = v10 == 1;
LABEL_10:
        LOBYTE(v8) = v9;
        v6 = 0;
        *a5 = v8;
        return v6;
      }
    }
    else if ( v12 == 4 && (unsigned __int16)(v10 - 48) <= 1u )
    {
      v8 = 0;
      v9 = (_WORD)v10 == 49;
      goto LABEL_10;
    }
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW == 234 )
    ValueW = 13;
  v6 = ValueW;
  if ( ValueW > 0 )
    return (unsigned __int16)v6 | 0x80070000;
  return v6;
}
