/*
 * XREFs of sub_180357E70 @ 0x180357E70
 * Callers:
 *     sub_1803595BC @ 0x1803595BC (sub_1803595BC.c)
 *     sub_1804E6D28 @ 0x1804E6D28 (sub_1804E6D28.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180359F4C @ 0x180359F4C (sub_180359F4C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180357E70(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF

  v13 = 0LL;
  v8 = *(_QWORD *)(a1 + 72);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL);
  sub_18001D3AC(&v13);
  v10 = v9(v8, &v13);
  if ( v10 >= 0 )
  {
    v14 = 0LL;
    sub_18001D3AC(&v14);
    v10 = sub_180359F4C(a1, a2, a3, &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 104LL))(v13, v14);
      if ( v10 >= 0 )
      {
        if ( a4 )
        {
          v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
          if ( v10 >= 0 )
          {
            --v12;
            if ( (a4 & 1) != 0 )
              v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 80LL))(*(_QWORD *)(a1 + 72));
            if ( v10 >= 0 && (a4 & 2) != 0 )
            {
              v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 72) + 96LL))(*(_QWORD *)(a1 + 72));
              if ( v10 >= 0 )
                *(_DWORD *)(a1 + 84) = v12;
            }
          }
        }
      }
    }
    sub_18001D3AC(&v14);
  }
  sub_18001D3AC(&v13);
  return (unsigned int)v10;
}
