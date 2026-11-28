/*
 * XREFs of sub_18002BEC8 @ 0x18002BEC8
 * Callers:
 *     sub_18002A618 @ 0x18002A618 (sub_18002A618.c)
 *     sub_18002BDD0 @ 0x18002BDD0 (sub_18002BDD0.c)
 *     sub_1801C28B0 @ 0x1801C28B0 (sub_1801C28B0.c)
 *     sub_1802EF8A0 @ 0x1802EF8A0 (sub_1802EF8A0.c)
 *     sub_1802EF920 @ 0x1802EF920 (sub_1802EF920.c)
 *     sub_1802EF9D0 @ 0x1802EF9D0 (sub_1802EF9D0.c)
 *     sub_1802F3490 @ 0x1802F3490 (sub_1802F3490.c)
 *     sub_1802F3660 @ 0x1802F3660 (sub_1802F3660.c)
 *     sub_1802F3750 @ 0x1802F3750 (sub_1802F3750.c)
 *     sub_180333128 @ 0x180333128 (sub_180333128.c)
 *     sub_180336570 @ 0x180336570 (sub_180336570.c)
 *     sub_180337080 @ 0x180337080 (sub_180337080.c)
 *     sub_180337D90 @ 0x180337D90 (sub_180337D90.c)
 *     sub_180338C00 @ 0x180338C00 (sub_180338C00.c)
 *     sub_1803C1B80 @ 0x1803C1B80 (sub_1803C1B80.c)
 *     sub_1803CCE00 @ 0x1803CCE00 (sub_1803CCE00.c)
 *     sub_180408B10 @ 0x180408B10 (sub_180408B10.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1801C1888 @ 0x1801C1888 (sub_1801C1888.c)
 */

__int64 __fastcall sub_18002BEC8(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), __int64 a2)
{
  int v4; // ebx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 v9; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v13[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE v14[24]; // [rsp+48h] [rbp-28h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = 1;
  if ( a1 )
  {
    if ( (int)(**a1)(a1, &stru_1805FE420, &v8) < 0 )
    {
      if ( (int)(**a1)(a1, &stru_18060E120, &v10) < 0 )
      {
        if ( (int)(**a1)(a1, &stru_1805FABD0, &v9) < 0 )
        {
          v4 = (**a1)(a1, &stru_18060DCA0, &v11);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v4 = (*(__int64 (__fastcall **)(__int64, IID *, __int64 *))(*(_QWORD *)v11 + 128LL))(
                 v11,
                 &stru_1805FE420,
                 &v8);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          v7 = v11;
        }
        else
        {
          v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 64LL))(v9, &v12);
          if ( v4 >= 0 )
          {
            v4 = -2147467259;
            if ( v12 == 3 )
              v4 = sub_1801BFF00(v9, v14, v13, a2);
          }
          v7 = v9;
        }
      }
      else
      {
        v6 = sub_1801C1888(v10, a2);
        v7 = v10;
        v4 = v6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)v4;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
