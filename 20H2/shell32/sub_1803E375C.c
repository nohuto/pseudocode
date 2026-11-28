/*
 * XREFs of sub_1803E375C @ 0x1803E375C
 * Callers:
 *     sub_1803E5A90 @ 0x1803E5A90 (sub_1803E5A90.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18029BF30 @ 0x18029BF30 (sub_18029BF30.c)
 *     sub_18029C274 @ 0x18029C274 (sub_18029C274.c)
 *     sub_1803D9320 @ 0x1803D9320 (sub_1803D9320.c)
 *     sub_1803E2D74 @ 0x1803E2D74 (sub_1803E2D74.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803E375C(__int64 a1, unsigned int a2, int a3, unsigned int a4, char a5, int a6, _QWORD *a7)
{
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, void *, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)); // rbx
  int v13; // ebx
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // rbx
  int (__fastcall *v17)(__int64, _QWORD, __int64 *); // rdi
  __int64 *v18; // rax
  HSTRING string; // [rsp+30h] [rbp-51h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+50h] [rbp-31h] BYREF
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  int v23; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+68h] [rbp-19h] BYREF
  __int64 v25; // [rsp+70h] [rbp-11h] BYREF

  *a7 = 0LL;
  v21 = 0LL;
  v11 = *(_QWORD *)(a1 + 152);
  v12 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v11 + 72LL);
  sub_18001D3AC((__int64 *)&v21);
  v13 = v12(v11, &unk_18064F4A0, &unk_18063ACC8, &v21);
  if ( v13 >= 0 )
  {
    api_ms_win_shcore_scaling_l1_1_1_244(*(_QWORD *)(a1 + 288), &v23);
    v14 = (int)(float)((float)((float)a3 * (float)v23) / 100.0);
    v15 = a6 ? (unsigned int)(int)(float)((float)((float)a6 * (float)v23) / 100.0) : v14;
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))(*v21)[3])(v21, v15);
    if ( v13 >= 0 )
    {
      if ( a4 )
        v13 = (*v21)[4](v21, (void *)v14, (__int64 *)a4);
      if ( v13 >= 0 )
      {
        v25 = 0LL;
        v13 = sub_1803D9320(&v21, &v25);
        if ( v13 >= 0 )
        {
          v22 = 0LL;
          v16 = v25;
          v17 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v25 + 32LL);
          sub_18001DEC0(&v22);
          if ( v17(v16, a2, &v22) >= 0 && v22 )
          {
            v13 = sub_1803E2D74(v22, a5, a7);
          }
          else
          {
            v24 = 0LL;
            v18 = (__int64 *)sub_18029BF30(&string);
            v13 = sub_18029C274(*v18, &v24);
            if ( v13 >= 0 )
              v13 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v24 + 48LL))(v24, a7);
            sub_18001D3AC(&v24);
          }
          sub_18001DEC0(&v22);
        }
        sub_18001D3AC(&v25);
      }
    }
  }
  sub_18001D3AC((__int64 *)&v21);
  return (unsigned int)v13;
}
