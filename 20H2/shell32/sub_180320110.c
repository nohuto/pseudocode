/*
 * XREFs of sub_180320110 @ 0x180320110
 * Callers:
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032443C @ 0x18032443C (sub_18032443C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180320110(__int64 a1, unsigned __int16 a2, _QWORD *a3)
{
  unsigned int v4; // edi
  int v6; // esi
  _QWORD *v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // rax
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  *a3 = 0LL;
  pv = 0LL;
  v6 = sub_1800A6F0C(a1, 1, 0x28uLL, &pv);
  v7 = pv;
  if ( v6 >= 0 )
  {
    if ( (unsigned __int16)v4 > 0x18u )
    {
      *(_OWORD *)pv = *(_OWORD *)a1;
      v7[2] = *(_QWORD *)(a1 + 16);
      v11 = 0LL;
      sub_18001DEC0(&v11);
      v6 = sub_18032443C(a1, v4, &v11);
      if ( v6 >= 0 )
      {
        v8 = v11;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(v11, 24LL, 0LL, 0LL);
        if ( v6 >= 0 )
        {
          v6 = SHCORE_107(v8, v7 + 3);
          if ( v6 >= 0 )
          {
            v6 = SHCORE_107(v8, v7 + 4);
            if ( v6 >= 0 )
            {
              v9 = v7;
              v7 = 0LL;
              *a3 = v9;
            }
          }
        }
      }
      sub_18001DEC0(&v11);
    }
    else
    {
      v6 = -2147418113;
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
