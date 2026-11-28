/*
 * XREFs of sub_180299DD0 @ 0x180299DD0
 * Callers:
 *     sub_180298C64 @ 0x180298C64 (sub_180298C64.c)
 * Callees:
 *     SHGetImageList @ 0x180035CA0 (SHGetImageList.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298B80 @ 0x180298B80 (sub_180298B80.c)
 *     sub_18029B080 @ 0x18029B080 (sub_18029B080.c)
 *     sub_18029B1FC @ 0x18029B1FC (sub_18029B1FC.c)
 *     sub_18029B2A4 @ 0x18029B2A4 (sub_18029B2A4.c)
 *     sub_18029BBB4 @ 0x18029BBB4 (sub_18029BBB4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180299DD0(__int64 a1, int a2, __int64 a3, __int64 a4, int a5)
{
  int v7; // edi
  int v8; // r9d
  int v10; // [rsp+20h] [rbp-40h]
  void *v11; // [rsp+40h] [rbp-20h] BYREF
  void *ppvObj[2]; // [rsp+48h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 24) = 0;
  *(_OWORD *)(a1 + 80) = xmmword_1805F3AC8;
  *(_DWORD *)(a1 + 60) = 1;
  *(_DWORD *)(a1 + 64) = a5;
  v7 = sub_180298B80((_QWORD *)(a1 + 72));
  if ( v7 >= 0 )
  {
    v7 = sub_18029BBB4(*(_QWORD *)(a1 + 72), a1 + 16);
    if ( v7 >= 0 )
    {
      v7 = sub_18029B2A4(a1, a2, a2, (unsigned int)&stru_1805F3BD0, a1 + 48);
      if ( v7 >= 0 )
      {
        *(_DWORD *)(a1 + 32) = 1;
        v11 = 0LL;
        if ( (*(_BYTE *)(a1 + 24) & 1) != 0 && (int)sub_18029B1FC(a1, a2, 0, v8, (__int64)&v11) >= 0 && v11 )
          ++*(_DWORD *)(a1 + 32);
        v7 = sub_18029B080(a1, (unsigned int)&qword_1805F3BC0, a2, a2, v10, (__int64)&unk_1805F3BA0, a1 + 40);
        if ( v7 >= 0 )
        {
          ppvObj[0] = *(void **)(a1 + 48);
          ppvObj[1] = v11;
          v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **))(**(_QWORD **)(a1 + 40) + 24LL))(
                 *(_QWORD *)(a1 + 40),
                 *(unsigned int *)(a1 + 32),
                 ppvObj);
        }
        sub_1800E2310((__int64 *)&v11);
        if ( v7 >= 0 && !*(_DWORD *)(a1 + 56) )
        {
          ppvObj[0] = 0LL;
          v7 = SHGetImageList(4, &stru_1805F3270, ppvObj);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppvObj[0] + 128LL))(
                   ppvObj[0],
                   a1 + 56,
                   &v11);
          sub_1800E2310((__int64 *)ppvObj);
        }
      }
    }
  }
  *(_DWORD *)(a1 + 12) = v7;
  return (unsigned int)v7;
}
