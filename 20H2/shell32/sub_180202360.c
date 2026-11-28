/*
 * XREFs of sub_180202360 @ 0x180202360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180202590 @ 0x180202590 (sub_180202590.c)
 *     sub_180204100 @ 0x180204100 (sub_180204100.c)
 *     sub_1802041FC @ 0x1802041FC (sub_1802041FC.c)
 */

__int64 __fastcall sub_180202360(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  int v7; // ecx
  BOOL v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  if ( !*(_DWORD *)(a1 + 140) && a4 && (((unsigned __int8)*(_DWORD *)(a3 + 32) ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
  {
    v7 = *(_DWORD *)(a3 + 32) & 2;
    v8 = v7 != 0;
    if ( *(_DWORD *)(a1 + 148) && a2 == 1 )
    {
      if ( v7 && *(_QWORD *)(a1 + 88) )
      {
        v9 = *(_QWORD *)(a1 + 72) - 0x4A2C25676A205B57LL;
        if ( *(_QWORD *)(a1 + 72) == 0x4A2C25676A205B57LL )
          v9 = *(_QWORD *)(a1 + 80) + 0x5C864A0578087E48LL;
        if ( !v9 )
        {
          v10 = *(_QWORD *)(a1 + 56);
          *(_DWORD *)(a1 + 140) = 1;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD))(*(_QWORD *)v10 + 88LL))(
            v10,
            0LL,
            0LL,
            0xFFFFFFFFLL,
            0);
          *(_DWORD *)(a1 + 140) = 0;
        }
        sub_1802041FC(a1 - 8);
      }
      sub_180204100(a1 - 8, *(unsigned int *)(a3 + 56), v8);
    }
    else if ( !a2 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v12 = 0LL;
      if ( v7 )
      {
        (*(void (__fastcall **)(_QWORD, const IID *, __int64 *))(**(_QWORD **)(a1 + 88) + 128LL))(
          *(_QWORD *)(a1 + 88),
          &stru_18060E120,
          &v12);
        v4 = v12;
      }
      sub_180202590(a1, v4);
      sub_180071A98(&v12);
    }
  }
  return 0LL;
}
