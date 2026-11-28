/*
 * XREFs of sub_1802F7D00 @ 0x1802F7D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1802F4708 @ 0x1802F4708 (sub_1802F4708.c)
 *     sub_1802F9D0C @ 0x1802F9D0C (sub_1802F9D0C.c)
 *     sub_1802F9EEC @ 0x1802F9EEC (sub_1802F9EEC.c)
 *     sub_18050F004 @ 0x18050F004 (sub_18050F004.c)
 */

__int64 __fastcall sub_1802F7D00(__int64 a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 *a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  LPVOID v14[5]; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+18h] BYREF

  v8 = -2147024809;
  if ( a3 && a4 && *a3 && *a4 )
  {
    if ( a3 == a4 )
    {
      return 0;
    }
    else if ( (a2 & 0x90000000) != 0 )
    {
      v8 = sub_1800A91C4(a3, (__int64 *)v14);
      if ( v8 >= 0 )
      {
        v8 = sub_1800A91C4(a4, (__int64 *)&pv);
        if ( v8 >= 0 )
        {
          v8 = sub_1802F9EEC(v9, &unk_18060C120, v14[0], pv);
          if ( !v8 )
          {
            v8 = sub_1802F9D0C(v10, v14[0], pv);
            if ( !v8
              && ((a2 & 0x80000000) == 0
               || (v8 = sub_1802F9EEC(v11, &rpkey, v14[0], pv)) == 0
               && (v8 = sub_1802F9EEC(v12, &unk_180602390, v14[0], pv)) == 0) )
            {
              v8 = sub_18050F004(a1 & -(__int64)(a1 != 40), a3, a4, a2);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v14[0]);
      }
    }
    else
    {
      return (unsigned int)sub_1802F4708(a1 & -(__int64)(a1 != 40), a2, a3, a4);
    }
  }
  return (unsigned int)v8;
}
