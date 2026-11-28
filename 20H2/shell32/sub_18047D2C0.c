/*
 * XREFs of sub_18047D2C0 @ 0x18047D2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047CF88 @ 0x18047CF88 (sub_18047CF88.c)
 *     sub_18047D128 @ 0x18047D128 (sub_18047D128.c)
 */

__int64 __fastcall sub_18047D2C0(__int64 a1, unsigned __int64 a2, int a3)
{
  __int64 *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 216) )
  {
    v5 = (__int64 *)(a1 + 176);
    ++dword_1806D7428;
    v10 = a2;
    v11 = a2;
    v6 = sub_18047CF88((__int64 *)(a1 + 176), (__int64)&v11);
    if ( v6 != -1 )
    {
      v7 = sub_1800A0920(*v5, v6);
      *(_DWORD *)(v7 + 16) = a3;
      if ( *(_QWORD *)(a1 + 64) )
      {
        v10 = (unsigned __int64)v7;
        v8 = sub_18047D128((__int64 *)(a1 + 200), (__int64)&v10);
        if ( v8 != -1 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 88LL))(
            *(_QWORD *)(a1 + 64),
            1LL,
            v8);
      }
    }
    *(_QWORD *)&v11 = 0LL;
    CoTaskMemFree(0LL);
    --dword_1806D7428;
  }
  return 1LL;
}
