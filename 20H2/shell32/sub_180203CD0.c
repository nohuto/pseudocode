/*
 * XREFs of sub_180203CD0 @ 0x180203CD0
 * Callers:
 *     sub_180201CE0 @ 0x180201CE0 (sub_180201CE0.c)
 *     sub_180202AB0 @ 0x180202AB0 (sub_180202AB0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_180203AC8 @ 0x180203AC8 (sub_180203AC8.c)
 *     sub_1802041FC @ 0x1802041FC (sub_1802041FC.c)
 *     sub_180204238 @ 0x180204238 (sub_180204238.c)
 *     sub_180204368 @ 0x180204368 (sub_180204368.c)
 */

__int64 __fastcall sub_180203CD0(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-34h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-30h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621CC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  v5 = *(_QWORD *)(a1 + 64);
  v6 = -2147418113;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 112LL))(v5, 1LL, 0LL);
    v7 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 148) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 1LL);
    v8 = *(_QWORD *)(a1 + 136);
    if ( v8 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v17);
      if ( v6 >= 0 )
      {
        if ( v17 )
        {
          *(_DWORD *)(a1 + 36) |= 1u;
          v9 = 0;
          do
          {
            v10 = sub_180203AC8(a1, v9++);
            v6 = v10;
          }
          while ( v9 < v17 );
        }
      }
    }
    if ( *(_QWORD *)(a1 + 96) )
    {
      if ( *(_DWORD *)(a1 + 164) )
      {
        sub_180204368(a1);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, unsigned int *))(**(_QWORD **)(a1 + 64) + 72LL))(
                  *(_QWORD *)(a1 + 64),
                  1LL,
                  1LL,
                  &v17) >= 0
             && v17 )
      {
        v11 = *(_QWORD *)(a1 + 80) - 0x4A2C25676A205B57LL;
        if ( *(_QWORD *)(a1 + 80) == 0x4A2C25676A205B57LL )
          v11 = *(_QWORD *)(a1 + 88) + 0x5C864A0578087E48LL;
        if ( !v11 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD))(**(_QWORD **)(a1 + 64) + 88LL))(
            *(_QWORD *)(a1 + 64),
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
        sub_1802041FC(a1);
      }
    }
    if ( a2 )
      sub_180204238(a1);
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 64) + 72LL))(
            *(_QWORD *)(a1 + 64),
            1LL,
            0LL,
            &v18);
    v14 = v18;
    if ( v12 >= 0 && !v18 )
    {
      *(_DWORD *)(a1 + 36) &= ~1u;
      *(_DWORD *)(a1 + 132) = 0;
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v13, &stru_180622A70, v14);
    v15 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 148) = 0;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v15 + 112LL))(v15, 1LL, 1LL);
    if ( (*(_BYTE *)(a1 + 40) & 4) == 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 64) + 120LL))(
        *(_QWORD *)(a1 + 64),
        1LL,
        0xFFFFFFFFLL);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_1806213D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v19);
  return (unsigned int)v6;
}
