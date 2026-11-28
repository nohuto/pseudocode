/*
 * XREFs of sub_180559AAC @ 0x180559AAC
 * Callers:
 *     sub_180559A68 @ 0x180559A68 (sub_180559A68.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1805588CC @ 0x1805588CC (sub_1805588CC.c)
 *     sub_180558C20 @ 0x180558C20 (sub_180558C20.c)
 *     sub_180558E7C @ 0x180558E7C (sub_180558E7C.c)
 *     sub_180559BAC @ 0x180559BAC (sub_180559BAC.c)
 */

__int64 __fastcall sub_180559AAC(__int16 a1, int a2, _DWORD *a3)
{
  unsigned int v3; // edi
  _BYTE v6[48]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR v7[264]; // [rsp+50h] [rbp-228h] BYREF

  *a3 = 0;
  v3 = 0;
  if ( (a1 & 8) != 0 )
    goto LABEL_7;
  if ( (a1 & 4) != 0 )
  {
    *a3 = 21;
    return v3;
  }
  if ( (a1 & 0x400) != 0 )
  {
    *a3 = 24;
    return v3;
  }
  if ( (a1 & 0x800) != 0 )
  {
LABEL_7:
    *a3 = 22;
    return v3;
  }
  if ( (a1 & 0x1300) != 0 )
  {
    *a3 = 27;
  }
  else if ( (a1 & 0x10) != 0 && a2 )
  {
    v3 = -2147467262;
    if ( a1 < 0 && (int)sub_180559BAC(v7) >= 0 && !sub_180558E7C(v7) )
    {
      if ( (int)sub_180558C20((__int64)v7, (__int64)v6) >= 0 && (v6[4] & 0xF) == 0 )
      {
        *a3 = 26;
        v3 = 0;
      }
      sub_1805588CC((__int64)v6);
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}
