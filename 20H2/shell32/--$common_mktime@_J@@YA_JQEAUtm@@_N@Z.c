/*
 * XREFs of ??$common_mktime@_J@@YA_JQEAUtm@@_N@Z @ 0x1803E289C
 * Callers:
 *     sub_1803E5DC0 @ 0x1803E5DC0 (sub_1803E5DC0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_18006DD20 @ 0x18006DD20 (sub_18006DD20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall common_mktime<__int64>(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *))
{
  unsigned int v4; // r14d
  __int64 (__fastcall ***v5)(_QWORD, const IID *, _DWORD *); // rdi
  __int64 (__fastcall *v6)(_QWORD, const IID *, _DWORD *); // rbx
  int v7; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, void *, void *, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, void *, void *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, const IID *, __int64 *); // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, void *, void *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, void *, void *, __int64 *); // rdi
  __int64 (__fastcall ***v18)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-28h] BYREF
  _DWORD v22[3]; // [rsp+4Ch] [rbp-24h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF

  v4 = 0;
  memset(v22, 0, sizeof(v22));
  v5 = *(__int64 (__fastcall ****)(_QWORD, const IID *, _DWORD *))(a1 + 152);
  v6 = **v5;
  sub_18001D3AC((__int64 *)&v22[1]);
  v7 = v6(v5, &stru_1805F58E8, &v22[1]);
  if ( v7 >= 0 )
  {
    v19 = 0LL;
    v8 = *(_QWORD *)&v22[1];
    v9 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(**(_QWORD **)&v22[1] + 24LL);
    sub_18001D3AC(&v19);
    v7 = v9(v8, &unk_1805FD518, &unk_1805FD528, &v19);
    if ( v7 >= 0 )
    {
      LODWORD(v20) = 0;
      v21 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *, unsigned int *))(*(_QWORD *)v19 + 96LL))(v19, &v20, &v21);
      if ( v7 >= 0 )
        v4 = v20;
    }
    sub_18001D3AC(&v19);
    if ( v7 >= 0 )
    {
      v19 = 0LL;
      v10 = *(_QWORD *)&v22[1];
      v11 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(**(_QWORD **)&v22[1] + 24LL);
      sub_18001D3AC(&v19);
      v7 = v11(v10, &unk_1805FD518, &unk_1806041A8, &v19);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v19 + 128LL))(v19, v22);
      sub_18001D3AC(&v19);
      if ( v7 >= 0 )
      {
        v20 = 0LL;
        v18 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))a2;
        sub_180021C14((__int64 *)&v18);
        v12 = **a2;
        sub_18001D3AC(&v20);
        v7 = v12(a2, &stru_1805F58E8, &v20);
        if ( v7 >= 0 )
        {
          v23 = 0LL;
          v13 = v20;
          v14 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v20 + 24LL);
          sub_18001D3AC(&v23);
          v7 = v14(v13, &unk_1805FD518, &unk_1806041A8, &v23);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 120LL))(v23, v22[0]);
            if ( v7 >= 0 )
            {
              if ( v4 )
              {
                v19 = 0LL;
                v15 = v20;
                v16 = *(__int64 (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v20 + 24LL);
                sub_18001D3AC(&v19);
                v7 = v16(v15, &unk_1805FD518, &unk_1805FD528, &v19);
                if ( v7 >= 0 )
                {
                  sub_18006DD20(*(_QWORD *)(a1 + 288), &v21, 0LL);
                  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 88LL))(v19, v4, v21);
                }
                sub_18001D3AC(&v19);
              }
            }
          }
          sub_18001D3AC(&v23);
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*a2)[2])(a2);
        sub_18001D3AC(&v20);
      }
    }
  }
  sub_18001D3AC((__int64 *)&v22[1]);
  return (unsigned int)v7;
}
