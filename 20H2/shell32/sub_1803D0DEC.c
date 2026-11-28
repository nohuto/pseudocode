/*
 * XREFs of sub_1803D0DEC @ 0x1803D0DEC
 * Callers:
 *     sub_180101330 @ 0x180101330 (sub_180101330.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800DEC10 @ 0x1800DEC10 (sub_1800DEC10.c)
 *     sub_1800DEC44 @ 0x1800DEC44 (sub_1800DEC44.c)
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     sub_180101C30 @ 0x180101C30 (sub_180101C30.c)
 *     sub_18010DA80 @ 0x18010DA80 (sub_18010DA80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D0DEC(__int64 a1, const ITEMIDLIST *a2, const IID *a3, void **a4)
{
  int v8; // ebx
  void *v9; // rax
  void *v10; // rdi
  __int64 v11; // rsi
  LPVOID pv[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v16[8]; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v8 = sub_180101420(a1, (__int64)a2, (__int64)&stru_1805F3F88, &v14);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v14 + 72LL))(v14, v16);
    if ( v8 >= 0 )
    {
      if ( (v16[0] & 1) != 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 80LL))(v14, &v15);
        if ( v8 >= 0 )
        {
          v8 = sub_18008C0D4(*(const ITEMIDLIST **)(a1 + 64), a2, (LPITEMIDLIST *)pv);
          if ( v8 >= 0 )
          {
            v9 = sub_180040F50(0x68uLL);
            pv[1] = v9;
            if ( v9 )
              v10 = (void *)sub_1800DEC44((__int64)v9);
            else
              v10 = 0LL;
            if ( v10 )
            {
              v11 = v15;
              v8 = sub_18010DA80((__int64)v10 + 8, (char *)pv[0]);
              if ( v8 >= 0 )
              {
                sub_180101C30((__int64)v10, v11);
                v8 = QISearch(v10, &stru_18058A450, a3, a4);
              }
              sub_1800DEC10((volatile signed __int32 *)v10);
            }
            else
            {
              v8 = -2147024882;
            }
            CoTaskMemFree(pv[0]);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      else
      {
        v8 = -2147467262;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v8;
}
