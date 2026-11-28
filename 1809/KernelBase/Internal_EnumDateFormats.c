/*
 * XREFs of Internal_EnumDateFormats @ 0x180081460
 * Callers:
 *     EnumDateFormatsExEx @ 0x180081400 (EnumDateFormatsExEx.c)
 *     EnumDateFormatsExW @ 0x1800C7A10 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800C7A70 (EnumDateFormatsW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 */

__int64 __fastcall Internal_EnumDateFormats(
        __int64 (__fastcall *a1)(_QWORD),
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  unsigned int v8; // eax
  __int64 v9; // r8
  DWORD v11; // ecx
  __int64 v12; // [rsp+20h] [rbp-48h]
  _QWORD *v13; // [rsp+28h] [rbp-40h]
  unsigned int v14; // [rsp+30h] [rbp-38h]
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
    v9 = 92LL;
    v18 = a7;
    v17 = a6;
    v16 = a5;
    v15 = a4;
    v14 = 4;
    v13 = (_QWORD *)a2;
    v12 = 864LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
  }
  if ( v8 == 2 )
  {
    v9 = 96LL;
    v18 = a7;
    v17 = a6;
    v16 = a5;
    v15 = a4;
    v14 = 12;
    v13 = (_QWORD *)a2;
    v12 = 1188LL;
    return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
  }
  if ( v8 != 8 )
  {
    if ( v8 == 128 )
      return EnumDateTime(
               a1,
               a3,
               (-(__int64)(*(_DWORD *)(a2 + 64) < 6u) & 0xFFFFFFFFFFFFFFC4uLL) + 320,
               *(_DWORD *)(a2 + 64) < 6u,
               0LL,
               (_QWORD *)a2,
               0x2Cu,
               1,
               a4,
               a5,
               a6,
               a7);
    v11 = 1004;
    goto LABEL_15;
  }
  v9 = 100LL;
  v18 = a7;
  v17 = a6;
  v16 = a5;
  v15 = a4;
  v14 = 8;
  v13 = (_QWORD *)a2;
  v12 = 1026LL;
  return EnumDateTime(a1, a3, v9, 0, v12, v13, v14, 1, v15, v16, v17, v18);
}
