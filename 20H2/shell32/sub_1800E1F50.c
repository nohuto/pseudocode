/*
 * XREFs of sub_1800E1F50 @ 0x1800E1F50
 * Callers:
 *     sub_1800E1AF0 @ 0x1800E1AF0 (sub_1800E1AF0.c)
 * Callees:
 *     sub_1800E0E34 @ 0x1800E0E34 (sub_1800E0E34.c)
 *     sub_1800E2048 @ 0x1800E2048 (sub_1800E2048.c)
 *     sub_1800E3A44 @ 0x1800E3A44 (sub_1800E3A44.c)
 *     sub_1800E3F60 @ 0x1800E3F60 (sub_1800E3F60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800E1F50(__int64 a1, __int64 a2, PROPERTYKEY *a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  char v9; // r9
  int v10; // r10d
  __int64 v11; // rsi
  __int64 v12; // rdx
  _BYTE v14[1056]; // [rsp+30h] [rbp-458h] BYREF

  v8 = sub_1800E2048(a3);
  v11 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    if ( *(_QWORD *)(a1 + 8LL * v8 + 184) || (v10 = sub_1800E0E34(a1, v8, a3, v9), v10 >= 0) )
    {
      if ( *(_QWORD *)(a1 + 8 * v11 + 184) )
      {
        memset(v14, 0, 0x416uLL);
        LOBYTE(v12) = 1;
        sub_1800E3F60(a2, v12, v14, 523LL);
        return (unsigned int)sub_1800E3A44(a1, (unsigned int)v11, a3, v14, *(_DWORD *)(a2 + 4), a5);
      }
    }
  }
  return (unsigned int)v10;
}
