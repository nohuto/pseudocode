/*
 * XREFs of sub_18044D308 @ 0x18044D308
 * Callers:
 *     sub_18044BC7C @ 0x18044BC7C (sub_18044BC7C.c)
 *     sub_18044BDD0 @ 0x18044BDD0 (sub_18044BDD0.c)
 *     sub_18044BF18 @ 0x18044BF18 (sub_18044BF18.c)
 *     sub_18044C06C @ 0x18044C06C (sub_18044C06C.c)
 *     sub_18044C1C0 @ 0x18044C1C0 (sub_18044C1C0.c)
 *     sub_18044C314 @ 0x18044C314 (sub_18044C314.c)
 *     sub_18044C870 @ 0x18044C870 (sub_18044C870.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18044D250 @ 0x18044D250 (sub_18044D250.c)
 *     sub_18044D4A8 @ 0x18044D4A8 (sub_18044D4A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044D308(__int64 a1, const WCHAR *a2, _QWORD *a3, __int64 *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF

  v8 = sub_18044D250((_QWORD *)a1, a2, a3, a4);
  if ( v8 < 0 )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v12) >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) )
      {
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v12 + 32LL))(
               v12,
               &xmmword_1805F52E0,
               &v11) >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, __int64, const WCHAR *, __int128 *, _QWORD *))(*(_QWORD *)v11 + 64LL))(
                 v11,
                 35651598LL,
                 a2,
                 &xmmword_1805F52E0,
                 a3);
          if ( v8 >= 0 )
          {
            sub_18044D4A8(a1, a2, *a3, v11);
            if ( a4 )
            {
              v9 = v11;
              v11 = 0LL;
              *a4 = v9;
            }
            sub_180005630(&v11);
            break;
          }
        }
        sub_180005630(&v11);
      }
    }
    sub_1800E2310(&v12);
  }
  return (unsigned int)v8;
}
