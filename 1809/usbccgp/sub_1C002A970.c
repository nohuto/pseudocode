/*
 * XREFs of sub_1C002A970 @ 0x1C002A970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C002A098 @ 0x1C002A098 (sub_1C002A098.c)
 *     sub_1C002AC7C @ 0x1C002AC7C (sub_1C002AC7C.c)
 *     sub_1C002ACE8 @ 0x1C002ACE8 (sub_1C002ACE8.c)
 *     sub_1C002AD88 @ 0x1C002AD88 (sub_1C002AD88.c)
 *     sub_1C002AE60 @ 0x1C002AE60 (sub_1C002AE60.c)
 *     sub_1C002B044 @ 0x1C002B044 (sub_1C002B044.c)
 *     sub_1C002B178 @ 0x1C002B178 (sub_1C002B178.c)
 *     sub_1C002B6B4 @ 0x1C002B6B4 (sub_1C002B6B4.c)
 */

__int64 __fastcall sub_1C002A970(int a1, unsigned __int16 *a2, _QWORD *a3, _DWORD *a4, __int64 a5, __int64 a6)
{
  int v10; // ebx
  unsigned __int8 v11; // al
  __int64 v12; // rcx
  unsigned __int8 v13; // di
  int v14; // r8d
  __int64 v15; // rsi
  __int64 v16; // rcx
  _BYTE v18[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-10h] BYREF

  LODWORD(v19) = 0;
  v10 = sub_1C002B044(a6, &v19);
  if ( v10 >= 0 )
  {
    v20[1] = v20;
    v20[0] = v20;
    v10 = sub_1C002A098(a2, (__int64)v20);
    if ( v10 >= 0 )
    {
      v10 = sub_1C002B178(v20, (unsigned int)v19);
      if ( v10 >= 0 )
      {
        v11 = sub_1C002AC7C(v20);
        v13 = v11;
        if ( v11 )
        {
          v19 = 0LL;
          LOBYTE(v12) = v11;
          v10 = sub_1C002ACE8(v12, &v19);
          if ( v10 >= 0 )
          {
            v15 = v19;
            v18[0] = 0;
            LOBYTE(v14) = v13;
            v10 = sub_1C002B6B4(a1, (unsigned int)v20, v14, v19, (__int64)v18);
            if ( v10 < 0
              || (v18[0] != v13 ? (v10 = -1073741595) : (*a3 = v15, v16 = 80 * (unsigned int)v13, *a4 = v16), v10 < 0) )
            {
              LOBYTE(v16) = v18[0];
              sub_1C002AD88(v16, v15);
            }
          }
        }
        else
        {
          *a3 = 0LL;
          *a4 = 0;
        }
      }
      sub_1C002AE60(v20);
    }
  }
  return (unsigned int)v10;
}
