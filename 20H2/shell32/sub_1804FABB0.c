/*
 * XREFs of sub_1804FABB0 @ 0x1804FABB0
 * Callers:
 *     sub_180425280 @ 0x180425280 (sub_180425280.c)
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804F70D4 @ 0x1804F70D4 (sub_1804F70D4.c)
 *     sub_1804F83F8 @ 0x1804F83F8 (sub_1804F83F8.c)
 *     sub_1804F871C @ 0x1804F871C (sub_1804F871C.c)
 *     sub_1804FB238 @ 0x1804FB238 (sub_1804FB238.c)
 */

__int64 __fastcall sub_1804FABB0(__int64 a1)
{
  int i; // ebx
  unsigned int v3; // esi
  IUnknown *v5; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF

  i = sub_1804FB238((IUnknown *)a1);
  if ( i >= 0 )
  {
    i = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 344) + 56LL))(*(_QWORD *)(a1 + 344));
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 320) + 56LL))(
            *(_QWORD *)(a1 + 320),
            3LL,
            &stru_1805F5510,
            &v6);
      if ( i >= 0 )
      {
        v3 = 0;
        for ( i = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v8); i >= 0; ++v3 )
        {
          if ( v3 >= (unsigned int)v8 )
            break;
          i = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, IUnknown **))(*(_QWORD *)v6 + 32LL))(
                v6,
                v3,
                &stru_1805F46A0,
                &v5);
          if ( i >= 0 )
          {
            i = sub_1804F83F8((__int64 *)a1, (__int64)v5);
            ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        if ( i >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 320) + 72LL))(
                 *(_QWORD *)(a1 + 320),
                 2LL,
                 &stru_1805F46A0,
                 &v5) >= 0 )
          {
            i = sub_1804F70D4(
                  *(_QWORD *)(a1 + 344),
                  *(_QWORD *)(a1 + 352),
                  a1 != 0 ? a1 + 24 : 0,
                  (__int64)v5,
                  &v7,
                  (unsigned int *)&v8,
                  0LL);
            if ( !i )
            {
              i = sub_1804F871C(a1, v5, 0, 1);
              if ( i >= 0 )
                i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 352) + 120LL))(
                      *(_QWORD *)(a1 + 352),
                      (unsigned int)v8,
                      4LL);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
            ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
          }
          if ( i >= 0 )
          {
            if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 320) + 72LL))(
                   *(_QWORD *)(a1 + 320),
                   3LL,
                   &stru_1805F46A0,
                   &v5) >= 0 )
            {
              i = sub_1804F70D4(
                    *(_QWORD *)(a1 + 344),
                    *(_QWORD *)(a1 + 352),
                    a1 != 0 ? a1 + 24 : 0,
                    (__int64)v5,
                    &v7,
                    (unsigned int *)&v8,
                    0LL);
              if ( !i )
              {
                i = sub_1804F871C(a1, v5, 1u, 1);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
              }
              ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
            }
            if ( i >= 0 )
              return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 112LL))(a1);
          }
        }
      }
    }
  }
  return (unsigned int)i;
}
