/*
 * XREFs of sub_18046FBC8 @ 0x18046FBC8
 * Callers:
 *     sub_1804694F0 @ 0x1804694F0 (sub_1804694F0.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     sub_18006F2FC @ 0x18006F2FC (sub_18006F2FC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028D3C8 @ 0x18028D3C8 (sub_18028D3C8.c)
 *     sub_18046DDB4 @ 0x18046DDB4 (sub_18046DDB4.c)
 *     sub_18046E00C @ 0x18046E00C (sub_18046E00C.c)
 *     sub_18046F3EC @ 0x18046F3EC (sub_18046F3EC.c)
 *     sub_18046FD44 @ 0x18046FD44 (sub_18046FD44.c)
 *     sub_18046FFC4 @ 0x18046FFC4 (sub_18046FFC4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18046FBC8(__int64 a1, int a2)
{
  __int64 v2; // rbp
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = a2;
  v4 = 3LL * a2;
  sub_18028D3C8(&v7, (__int64 *)(a1 + 536 + 24LL * a2));
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 456) + 24LL))(
         *(_QWORD *)(a1 + 456),
         *(_QWORD *)(a1 + 8 * v4 + 544));
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
    if ( v5 >= 0 )
    {
      *(_DWORD *)(a1 + 400) = *(_DWORD *)(56 * v2 + a1 + 608);
      sub_18046FD44(a1);
      v8 = a1;
      v9 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
      v5 = sub_18046E00C(a1, v2);
      if ( v5 >= 0 )
      {
        *(_DWORD *)(a1 + 504) = v2;
        *(_BYTE *)(a1 + 508) = 1;
        v5 = sub_18046DDB4(a1, v2);
        if ( v5 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 400) )
          {
            v5 = sub_18046F3EC(a1, *(_DWORD *)(a1 + 412), *(_DWORD *)(a1 + 408));
            if ( v5 >= 0 )
              v5 = sub_18046FFC4(a1, *(unsigned int *)(a1 + 412));
          }
        }
      }
      sub_18006F2FC((__int64)&v8);
    }
  }
  sub_1800E2310(&v7);
  return (unsigned int)v5;
}
