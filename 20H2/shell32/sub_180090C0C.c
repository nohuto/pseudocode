/*
 * XREFs of sub_180090C0C @ 0x180090C0C
 * Callers:
 *     sub_180063264 @ 0x180063264 (sub_180063264.c)
 * Callees:
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180061CF0 @ 0x180061CF0 (sub_180061CF0.c)
 *     sub_180090828 @ 0x180090828 (sub_180090828.c)
 */

signed __int32 *__fastcall sub_180090C0C(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v6; // edi
  signed __int32 v7; // eax
  int v8; // r8d
  signed __int32 v9; // r9d
  signed __int32 v10; // edx
  int v11; // r8d
  int v12; // [rsp+30h] [rbp+8h]
  int i; // [rsp+30h] [rbp+8h]
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 3) != 3 )
  {
    v6 = dword_1806D7724;
    if ( !dword_1806D7724 )
      v6 = sub_180061CF0((__int64)&byte_1806D7708);
    sub_180090828((__int64)a1, &v14);
    v7 = *a2;
    v8 = v6 != 0 ? v12 : 0;
    for ( i = v8; ; v8 = i )
    {
      *a2 = v7;
      v9 = v7;
      v10 = v7;
      if ( v8 && (v7 & 1) == 0 )
      {
        v10 = v7 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v7) & 0x278 | 1;
        *a2 = v10;
      }
      v11 = v7 & 2;
      if ( (v7 & 2) == 0 )
      {
        v10 = ((unsigned __int16)v14 ^ (unsigned __int16)v10) & 0x100 ^ v10 | 2;
        *a2 = v10;
      }
      v7 = _InterlockedCompareExchange(a1, v10, v7);
      if ( v9 == v7 )
        break;
    }
    if ( !v11 )
      sub_180060730((__int64)&byte_1806D7708, a1, 0, v6);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v14 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
