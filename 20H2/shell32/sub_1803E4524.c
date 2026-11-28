/*
 * XREFs of sub_1803E4524 @ 0x1803E4524
 * Callers:
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BF30 @ 0x18029BF30 (sub_18029BF30.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1803D9280 @ 0x1803D9280 (sub_1803D9280.c)
 *     sub_1803E2D74 @ 0x1803E2D74 (sub_1803E2D74.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803E4524(__int64 a1, int a2, _QWORD *a3)
{
  int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rbx
  int (__fastcall *v9)(__int64, _QWORD, __int64, __int64 *); // rdi
  __int64 *v10; // rax
  HSTRING string; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  v6 = sub_1803D9280((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 152), &v16);
  if ( v6 >= 0 )
  {
    v13 = 0LL;
    api_ms_win_shcore_scaling_l1_1_1_244(*(_QWORD *)(a1 + 288), &v14);
    v7 = (int)(float)((float)((float)a2 * (float)v14) / 100.0);
    v8 = v16;
    v9 = *(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v16 + 24LL);
    sub_18001DEC0(&v13);
    if ( v9(v8, v7, 262432LL, &v13) >= 0 && v13 )
    {
      v6 = sub_1803E2D74(v13, 0, a3);
    }
    else
    {
      v15 = 0LL;
      v10 = (__int64 *)sub_18029BF30(&string);
      v6 = sub_18029C274(*v10, &v15);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v15 + 48LL))(v15, a3);
      sub_18001D3AC(&v15);
    }
    sub_18001DEC0(&v13);
  }
  sub_18001D3AC(&v16);
  return (unsigned int)v6;
}
