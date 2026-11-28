/*
 * XREFs of sub_1802FE580 @ 0x1802FE580
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FD928 @ 0x1802FD928 (sub_1802FD928.c)
 *     sub_1802FFCB0 @ 0x1802FFCB0 (sub_1802FFCB0.c)
 *     sub_180300080 @ 0x180300080 (sub_180300080.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802FE580(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  LPVOID lpMem; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+38h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  LPVOID *p_lpMem; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v13[24]; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  v3 = sub_180300080(*(_QWORD *)(a1 - 8), a2, &v11);
  if ( v3 >= 0 )
  {
    v10 = 0LL;
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v11 + 120LL))(
           v11,
           0LL,
           &stru_1805F8CA8,
           &v10);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v9);
      if ( v3 >= 0 )
      {
        lpMem = 0LL;
        if ( sub_1800E0648(&lpMem, 16) )
        {
          v3 = 0;
          v5 = 0;
          if ( v9 <= 0 )
          {
LABEL_15:
            v3 = sub_1802FFCB0(v4, &xmmword_1805F61D8, &lpMem);
            if ( v3 >= 0 )
            {
              p_lpMem = &lpMem;
              v3 = sub_1802FD928((__int64 **)&p_lpMem, v6, a2);
            }
          }
          else
          {
            while ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v5, v13);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(__int64, _BYTE *, LPVOID **))(*(_QWORD *)v11 + 152LL))(
                       v11,
                       v13,
                       &p_lpMem);
                if ( v3 >= 0
                  && ((unsigned __int16)p_lpMem & 0x100) == 0
                  && ((char)p_lpMem >= 0 || ((unsigned __int8)p_lpMem & 0x10) != 0) )
                {
                  v3 = sub_1802FFCB0(v4, v13, &lpMem);
                }
              }
              if ( (int)++v5 >= v9 )
              {
                if ( v3 < 0 )
                  break;
                goto LABEL_15;
              }
            }
          }
        }
        else
        {
          v3 = -2147024882;
        }
        if ( lpMem )
        {
          sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
          lpMem = 0LL;
          sub_1800B0EB0(0LL);
        }
      }
    }
    sub_1800E2310(&v10);
  }
  sub_1800E2310(&v11);
  return (unsigned int)v3;
}
