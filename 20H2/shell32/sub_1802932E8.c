/*
 * XREFs of sub_1802932E8 @ 0x1802932E8
 * Callers:
 *     sub_1802928D0 @ 0x1802928D0 (sub_1802928D0.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180240138 @ 0x180240138 (sub_180240138.c)
 *     sub_180242480 @ 0x180242480 (sub_180242480.c)
 *     sub_180292F3C @ 0x180292F3C (sub_180292F3C.c)
 */

__int64 __fastcall sub_1802932E8(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v2; // rbp
  int v4; // ebx
  _QWORD *v5; // rax
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+50h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 144);
  v2 = a1 + 64;
  v4 = sub_180242480(
         *(_QWORD *)(a1 + 136),
         (const PROPERTYKEY *)(a1 + 64),
         1,
         1,
         0,
         &stru_18060E670,
         (void **)(a1 + 144));
  if ( v4 >= 0 )
  {
    v4 = sub_180240138(
           *v1,
           *(IUnknown **)(a1 + 48),
           *(_QWORD *)(a1 + 56),
           a1 + 108,
           *(_DWORD *)(a1 + 88) == 1,
           *(_QWORD *)(a1 + 152),
           *(_QWORD *)(a1 + 40),
           v2);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)*v1 + 32LL))(*v1, 1LL, &v8);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v10);
        if ( v4 >= 0 )
        {
          if ( v10 )
          {
            v5 = sub_1800A86B0(v10);
            *(_QWORD *)(a1 + 160) = v5;
            if ( v5 )
            {
              v4 = sub_1800BCE48(a1 + 176, v10, 4, 4u, 4u, 0LL);
              if ( v4 >= 0 )
              {
                v6 = 0;
                do
                {
                  if ( v6 >= v10 )
                    break;
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, v6, &v9);
                  if ( v4 >= 0 )
                  {
                    v4 = sub_180292F3C(a1, v9);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
                  }
                  ++v6;
                }
                while ( v4 >= 0 );
              }
            }
            else
            {
              v4 = -2147024882;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
