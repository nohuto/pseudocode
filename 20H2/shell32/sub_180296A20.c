/*
 * XREFs of sub_180296A20 @ 0x180296A20
 * Callers:
 *     sub_180297928 @ 0x180297928 (sub_180297928.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180297DB8 @ 0x180297DB8 (sub_180297DB8.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180296A20(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  _DWORD *v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, __int64 *); // rsi
  __int64 v11; // rsi
  _DWORD *v12; // rax
  _BYTE v14[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-DCh] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+44h] [rbp-BCh]
  __int64 v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+5Ch] [rbp-A4h]
  int v22; // [rsp+60h] [rbp-A0h]
  _BYTE v23[548]; // [rsp+6Ch] [rbp-94h] BYREF

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v16 = 0LL;
  sub_18001DEC0(&v16);
  v4 = sub_180297DB8(a1, &v16, v14);
  if ( v4 >= 0 )
  {
    if ( v14[0] )
    {
      v4 = -2147024846;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
      if ( v4 >= 0 )
      {
        v4 = -2147418113;
        if ( v15 )
        {
          v5 = v15 - 1LL;
          v6 = 592 * v5;
          if ( is_mul_ok(v5, 0x250uLL) && v6 + 596 >= v6 )
          {
            v7 = GlobalAlloc(0x40u, v6 + 596);
            v17[1] = (__int64)v7;
            if ( v7 )
            {
              v4 = 0;
              *v7 = v15;
              v8 = 0;
              do
              {
                if ( v8 >= v15 )
                  break;
                v17[0] = 0LL;
                v9 = v16;
                v10 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 64LL);
                sub_18001DEC0(v17);
                v4 = v10(v9, v8, v17);
                if ( v4 >= 0 )
                {
                  v4 = sub_180297F44(v17[0], &v18);
                  if ( v4 >= 0 )
                  {
                    v11 = 148LL * v8;
                    v4 = sub_180055790(&v7[v11 + 19], 260LL, (__int64)v23);
                    if ( v4 >= 0 )
                    {
                      v7[v11 + 1] = -2147483540;
                      v7[v11 + 10] = v18;
                      *(_QWORD *)&v7[v11 + 11] = v19;
                      *(_QWORD *)&v7[v11 + 15] = v20;
                      v7[v11 + 18] = v22;
                      v7[v11 + 17] = v21;
                    }
                  }
                }
                sub_18001DEC0(v17);
                ++v8;
              }
              while ( v4 >= 0 );
              if ( v4 >= 0 )
              {
                *(_DWORD *)a2 = 1;
                v12 = v7;
                v7 = 0LL;
                *(_QWORD *)(a2 + 8) = v12;
              }
            }
            else
            {
              v4 = -2147024882;
            }
            GlobalFree(v7);
          }
        }
      }
    }
  }
  sub_18001DEC0(&v16);
  return (unsigned int)v4;
}
