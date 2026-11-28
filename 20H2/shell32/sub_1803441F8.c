/*
 * XREFs of sub_1803441F8 @ 0x1803441F8
 * Callers:
 *     sub_180341398 @ 0x180341398 (sub_180341398.c)
 *     sub_180369560 @ 0x180369560 (sub_180369560.c)
 *     sub_180392BD4 @ 0x180392BD4 (sub_180392BD4.c)
 * Callees:
 *     sub_18008C5E8 @ 0x18008C5E8 (sub_18008C5E8.c)
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_180340768 @ 0x180340768 (sub_180340768.c)
 *     sub_180344030 @ 0x180344030 (sub_180344030.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803441F8(unsigned int a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int64 v6; // rbx
  int v7; // edi
  unsigned __int64 v8; // rsi
  HLOCAL *v9; // rcx
  unsigned __int64 v10; // rax
  LPVOID ppv; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int64 v19; // [rsp+68h] [rbp-18h]

  v6 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  v7 = CoCreateInstance(&stru_180635970, 0LL, 1u, &stru_180635980, &ppv);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)ppv + 56LL))(
           ppv,
           a1,
           0LL,
           0LL,
           &v15);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v7 = sub_1801C0D84((__int64)&v16, 2uLL);
      v8 = v17;
      if ( v7 >= 0 )
      {
        do
        {
          v7 = sub_180340768(v15, &v14);
          if ( v7 )
            break;
          v7 = sub_180344030(v14, (__int64)ppv, (LPWSTR *)&hMem);
          if ( v7 >= 0 )
          {
            v7 = 0;
            if ( v8 != v19 || (v7 = sub_1801C0D84((__int64)&v16, v8 + 1), v8 = v17, v7 >= 0) )
            {
              v17 = ++v8;
              v9 = (HLOCAL *)(v16 - 8 + 8 * v8);
              if ( v9 )
                *v9 = hMem;
            }
            if ( v7 < 0 )
              LocalFree(hMem);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        }
        while ( v7 >= 0 );
        if ( v7 >= 0 )
        {
          *a2 = v16;
          v10 = v8;
          v16 = 0LL;
          v8 = 0LL;
          v17 = 0LL;
          v19 = 0LL;
          *a3 = v10;
          v7 = v10 == 0;
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( v8 )
      {
        do
          sub_1800C2228(*(void **)(v16 + 8 * v6++));
        while ( v6 < v8 );
      }
      sub_18008C5E8((__int64)&v16);
      sub_18008C5E8((__int64)&v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
