/*
 * XREFs of sub_1804FD210 @ 0x1804FD210
 * Callers:
 *     sub_1804FD8B8 @ 0x1804FD8B8 (sub_1804FD8B8.c)
 *     sub_1804FEC60 @ 0x1804FEC60 (sub_1804FEC60.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180106000 @ 0x180106000 (sub_180106000.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180257B40 @ 0x180257B40 (sub_180257B40.c)
 *     sub_1804FD40C @ 0x1804FD40C (sub_1804FD40C.c)
 *     sub_1804FD4B4 @ 0x1804FD4B4 (sub_1804FD4B4.c)
 *     sub_1804FD518 @ 0x1804FD518 (sub_1804FD518.c)
 *     sub_1804FE248 @ 0x1804FE248 (sub_1804FE248.c)
 *     sub_1804FEF0C @ 0x1804FEF0C (sub_1804FEF0C.c)
 */

__int64 __fastcall sub_1804FD210(__int64 a1, __int64 a2, void *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  int v9; // ebx
  __int64 *v10; // r14
  __int64 v11; // rcx

  if ( *(_DWORD *)(a1 + 16) )
  {
    v9 = -2147418113;
  }
  else
  {
    sub_180257B40(a3, 3);
    v9 = sub_1804FD4B4(a1);
    if ( v9 >= 0 )
    {
      sub_1804FD40C(a1, 1LL);
      v9 = sub_1804FD518(a1, a4);
      if ( v9 >= 0 )
      {
        v10 = (__int64 *)(a1 + 56);
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56), 0LL);
        if ( v9 >= 0 )
        {
          v9 = sub_180106000(*v10, 1u, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))a3);
          if ( v9 >= 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*v10 + 64LL))(*v10, 0LL);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 72LL))(
                     *(_QWORD *)(a1 + 48),
                     0LL);
              if ( v9 >= 0 )
              {
                sub_1800444F8((__int64 *)(a1 + 56));
                sub_1800444F8((__int64 *)(a1 + 48));
                if ( (a4 & 4) == 0 )
                  SendNotificationsForLibraryItem(a4, *(_QWORD *)(a1 + 24));
              }
            }
          }
        }
      }
      sub_1804FD40C(a1, 0LL);
      if ( v9 >= 0 && (unsigned int)sub_1804FE248(*(_QWORD *)(a1 + 24)) )
      {
        if ( a5 )
          sub_1804FEF0C(v11, 0LL, *(_QWORD *)(a1 + 24));
        if ( a6 )
          sub_1804FEF0C(v11, 1LL, *(_QWORD *)(a1 + 24));
      }
    }
  }
  *(_DWORD *)(a1 + 16) = v9 >= 0;
  return (unsigned int)v9;
}
