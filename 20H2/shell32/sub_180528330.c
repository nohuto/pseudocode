/*
 * XREFs of sub_180528330 @ 0x180528330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F5304 @ 0x1800F5304 (sub_1800F5304.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805296B0 @ 0x1805296B0 (sub_1805296B0.c)
 *     sub_18052F34C @ 0x18052F34C (sub_18052F34C.c)
 */

__int64 __fastcall sub_180528330(__int64 a1, _QWORD *a2)
{
  int v5; // ebx
  int (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-18h] BYREF

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    return 2147942405LL;
  v5 = sub_1800F5304(a1);
  if ( v5 >= 0 )
  {
    v6 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 128);
    v5 = 1;
    if ( v6 )
    {
      if ( (**v6)(v6, &riid, &v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v7 + 40LL))(v7, &stru_1805F47A8, &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, &v10) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 48LL))(v7, v10, &pv) >= 0 )
            {
              v5 = sub_1805296B0(*(_QWORD *)(a1 + 112), pv, a2);
              if ( v5 >= 0 )
              {
                if ( *(_DWORD *)(a1 + 32) )
                  v5 = sub_18052F34C(a2);
              }
              CoTaskMemFree(pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v5;
}
