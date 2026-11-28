/*
 * XREFs of Internal_EnumDateFormats @ 0x18006C9A0
 * Callers:
 *     EnumDateFormatsExEx @ 0x18006C940 (EnumDateFormatsExEx.c)
 *     EnumDateFormatsExW @ 0x1800C65A0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800C6600 (EnumDateFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     EnumDateTime @ 0x18006CBFC (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumDateFormats(__int64 a1, __int64 a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  unsigned int v8; // eax
  int v9; // r8d
  DWORD v11; // ecx
  __int64 v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  int v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+40h] [rbp-28h]
  int v16; // [rsp+48h] [rbp-20h]
  int v17; // [rsp+50h] [rbp-18h]
  __int64 v18; // [rsp+58h] [rbp-10h]

  if ( !a2 || !a1 )
  {
    v11 = 87;
LABEL_15:
    SetLastError_0(v11);
    return 0LL;
  }
  v8 = a3 & 0xBFFFFFFF;
  if ( (a3 & 0xBFFFFFFF) <= 1 )
  {
    v9 = 92;
    v18 = a7;
    v17 = a6;
    v16 = a5;
    v15 = a4;
    v14 = 4;
    v13 = a2;
    v12 = 864LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
  }
  if ( v8 == 2 )
  {
    v9 = 96;
    v18 = a7;
    v17 = a6;
    v16 = a5;
    v15 = a4;
    v14 = 12;
    v13 = a2;
    v12 = 1188LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
  }
  if ( v8 != 8 )
  {
    if ( v8 == 128 )
      return EnumDateTime(
               a1,
               a3,
               *(_DWORD *)(a2 + 64) < 6u ? 260 : 320,
               *(_DWORD *)(a2 + 64) < 6u,
               0LL,
               a2,
               44,
               1,
               a4,
               a5,
               a6,
               a7);
    v11 = 1004;
    goto LABEL_15;
  }
  v9 = 100;
  v18 = a7;
  v17 = a6;
  v16 = a5;
  v15 = a4;
  v14 = 8;
  v13 = a2;
  v12 = 1026LL;
  return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
}
