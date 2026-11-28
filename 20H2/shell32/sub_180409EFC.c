/*
 * XREFs of sub_180409EFC @ 0x180409EFC
 * Callers:
 *     sub_1804097B0 @ 0x1804097B0 (sub_1804097B0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EA964 @ 0x1802EA964 (sub_1802EA964.c)
 *     sub_180409CCC @ 0x180409CCC (sub_180409CCC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180409EFC(__int64 a1, __int64 a2, _QWORD *a3)
{
  HRESULT v5; // ebx
  unsigned int v6; // edi
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, const IID *, IShellItem **); // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 88) && *(_QWORD *)(a1 + 120) )
  {
    ppv = 0LL;
    v5 = SHCoCreateInstance_0(0LL, &stru_180600E70, 0LL, &stru_1805F5510, &ppv);
    if ( v5 >= 0 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(a1 + 88) )
          break;
        v9 = 0LL;
        v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 64LL))(
               *(_QWORD *)(a1 + 120),
               v6,
               &v9);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, const IID *, IShellItem **)))(*(_QWORD *)ppv + 40LL))(
                 ppv,
                 v9);
          if ( v5 >= 0 )
          {
            v11 = 0LL;
            if ( (***(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 120))(
                   *(_QWORD *)(a1 + 120),
                   &stru_18060E110,
                   &v11) >= 0 )
            {
              v10 = 0LL;
              if ( (*(int (__fastcall **)(__int64, _QWORD, void *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
                     v11,
                     v6,
                     &unk_1805F5A70,
                     &v10) >= 0 )
                sub_1802EA964(v9, v10);
              sub_1800E2310((__int64 *)&v10);
            }
            sub_1800E2310(&v11);
          }
        }
        sub_180005630((__int64 *)&v9);
        ++v6;
      }
      while ( v5 >= 0 );
      if ( v5 < 0
        || (v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F5500, a3), v5 < 0) )
      {
        sub_180409CCC((int (__fastcall ***)(_QWORD, const IID *, __int64 *))ppv);
      }
    }
    sub_180005630((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
