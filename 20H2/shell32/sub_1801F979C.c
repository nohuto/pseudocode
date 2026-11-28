/*
 * XREFs of sub_1801F979C @ 0x1801F979C
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F979C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v12);
  if ( v9 >= 0 )
  {
    if ( v12 )
    {
      v13 = 0LL;
      v9 = sub_1801BE820(v8, v7, &v13);
      if ( v9 >= 0 )
      {
        v10 = 0;
        if ( v12 )
        {
          while ( v9 >= 0 )
          {
            v15 = 0LL;
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   v10,
                   &unk_1805F5A70,
                   &v15);
            if ( v9 >= 0 )
            {
              v14 = 0LL;
              v9 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v15 + 72LL))(
                     v15,
                     &unk_180627700,
                     &stru_1805FB728,
                     &v14);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL))(v13, v14);
              sub_1800E2310(&v14);
            }
            sub_1800E2310(&v15);
            if ( ++v10 >= v12 )
              goto LABEL_12;
          }
        }
        else
        {
LABEL_12:
          if ( v9 >= 0 )
            v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a3, a4);
        }
      }
      sub_180005630(&v13);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
