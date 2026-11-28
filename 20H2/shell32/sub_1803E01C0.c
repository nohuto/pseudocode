/*
 * XREFs of sub_1803E01C0 @ 0x1803E01C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D92D0 @ 0x1803D92D0 (sub_1803D92D0.c)
 *     sub_1803E3474 @ 0x1803E3474 (sub_1803E3474.c)
 *     sub_1803E4690 @ 0x1803E4690 (sub_1803E4690.c)
 *     sub_1803E584C @ 0x1803E584C (sub_1803E584C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803E01C0(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall ***v8)(_QWORD, __int128 *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 96) + 80LL))(
         *(_QWORD *)(a1 + 96),
         0LL,
         a2,
         &v11) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(**(_QWORD **)(a1 + 96) + 80LL))(
         *(_QWORD *)(a1 + 96),
         1LL,
         a3,
         v10) >= 0 )
  {
    *(_DWORD *)(a1 + 244) = v10[1];
    v6 = a1 - 80;
    if ( v11 == v10[0] )
    {
      v8 = 0LL;
      sub_18001D3AC((__int64 *)&v8);
      if ( (int)sub_1803E3474(v6, v11, &v8) >= 0 )
      {
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *), __int64))(*v8)[3])(v8, a3);
        sub_1803E584C(v6, v8);
        v9 = 0LL;
        if ( (int)sub_1803D92D0(&v8, &v9) >= 0 )
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, 2LL, a3, 0LL);
        sub_18001D3AC(&v9);
      }
      sub_18001D3AC((__int64 *)&v8);
    }
    else
    {
      return (unsigned int)sub_1803E4690(v6);
    }
  }
  return v5;
}
