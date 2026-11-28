/*
 * XREFs of sub_1803A277C @ 0x1803A277C
 * Callers:
 *     sub_1803A13D8 @ 0x1803A13D8 (sub_1803A13D8.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A277C(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  HLOCAL v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    if ( v13 )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v13, 0x14uLL) )
      {
        v6 = sub_1800A6D5C((int)v13, 64, 20LL * (int)v13, &hMem);
        if ( v6 >= 0 )
        {
          v7 = hMem;
          v8 = 0;
          while ( 1 )
          {
            v9 = v13;
            if ( (int)v8 >= (int)v13 )
              break;
            v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 32LL))(
                    a2,
                    v8,
                    (__int64)v7 + 20 * (int)v8);
            ++v8;
            v6 = v10;
            if ( v10 < 0 )
            {
              v9 = v13;
              break;
            }
          }
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, HLOCAL, __int64, __int64, const IID *, _QWORD *))(*(_QWORD *)a1 + 80LL))(
                   a1,
                   v7,
                   v9,
                   32LL,
                   &stru_1805F4710,
                   a3);
          LocalFree(v7);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
