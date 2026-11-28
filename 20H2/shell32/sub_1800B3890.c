/*
 * XREFs of sub_1800B3890 @ 0x1800B3890
 * Callers:
 *     sub_180132A20 @ 0x180132A20 (sub_180132A20.c)
 * Callees:
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 *     sub_1800B3B98 @ 0x1800B3B98 (sub_1800B3B98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180479388 @ 0x180479388 (sub_180479388.c)
 *     sub_1804799A8 @ 0x1804799A8 (sub_1804799A8.c)
 *     sub_18047A1FC @ 0x18047A1FC (sub_18047A1FC.c)
 */

__int64 __fastcall sub_1800B3890(__int64 *a1)
{
  int v2; // esi
  unsigned int v3; // r15d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // rax
  int v8; // r14d
  int v9; // eax
  LPVOID v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_1800B3B98();
  if ( (unsigned int)IsProcessAnExplorer(v5, v4)
    && v3 != (*(unsigned int (__fastcall **)(__int64 *))(*(a1 - 2) + 176))(a1 - 2) )
  {
    v7 = *a1;
    v8 = 0;
    *((_DWORD *)a1 + 14) = 1;
    v14 = 0;
    v2 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v7 + 24))(a1, &v17);
    if ( v2 >= 0 )
    {
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, _QWORD))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 1LL,
                 &v15,
                 0LL) )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, LPVOID, LPVOID *))(*a1 + 48))(
               a1,
               0LL,
               17LL,
               v15,
               &pv);
        v10 = v15;
        v11 = v9;
        if ( v9 < 0 )
        {
          if ( (*(int (__fastcall **)(__int64 *, LPVOID, _QWORD, __int64))(a1[1] + 128))(a1 + 1, v15, 0LL, 15LL) >= 0 )
            v8 = 1;
          v14 = v8;
          if ( (qword_1806DA480 & 0x10000) != 0 )
            sub_18047A1FC(v13, v12, v11);
        }
        else
        {
          if ( pv )
            v10 = pv;
          sub_1804799A8(a1 - 2, v10, &v14);
          CoTaskMemFree(pv);
          v8 = v14;
        }
        CoTaskMemFree(v15);
      }
      v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    *((_DWORD *)a1 + 14) = 0;
    if ( v8 )
      sub_180479388(a1 - 2, 0LL, 1LL);
    (*(void (__fastcall **)(__int64 *, _QWORD))(*(a1 - 2) + 168))(a1 - 2, v3);
  }
  return (unsigned int)v2;
}
